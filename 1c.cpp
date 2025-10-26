#include <iostream>
#include <string>
using namespace std;

class Node {
    public:
        int val;
        Node* next;

        Node(int val) {
            this->val = val;
            next = nullptr;
        }
};

class LinkedList {
    public:
        Node* head;
        Node* tail;
        int size;

        LinkedList() {
            head = nullptr;
            size = 0;
        }

        void insertAtTail(int val) {
            Node* newNode = new Node(val);
            if(size == 0) {
                newNode->next = head;
                head = newNode;
                size++;
                return;
            }
            Node* temp = head;
            while(temp->next != nullptr) {
                temp = temp->next;
            }
            newNode->next = nullptr;
            temp->next = newNode;
            size++;
        }

        // 10 20 30 40 50

        void insertAtRand(int newVal, string str, int x) {
            if(str == "before") insertBefore(newVal, x);
            else insertAfter(newVal, x);
            size++;
        }

        void insertBefore(int newVal, int x) {
            Node* newNode = new Node(newVal);
            Node* temp = head;
            while(temp->next->val != x) temp = temp->next;
            newNode->next = temp->next;
            temp->next = newNode;
        }

        void insertAfter(int newVal, int x) {
            Node* newNode = new Node(newVal);
            Node* temp = head;
            while(temp->val != x) temp = temp->next;
            newNode->next = temp->next;
            temp->next = newNode;
        }

        void display() {
            Node* temp = head;
            while(temp != nullptr) {
                cout<<temp->val<<" ";
                temp = temp->next;
            }
        }
};

int main() {
    LinkedList ll;
    ll.insertAtTail(10);
    ll.insertAtTail(20);
    ll.insertAtTail(30);
    ll.insertAtTail(40);
    ll.insertAtTail(50);

    ll.insertAtRand(35,"after",30);

    ll.display();

    return 0;
}