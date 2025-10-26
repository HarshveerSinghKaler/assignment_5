#include <iostream>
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

        void deleteFromEnd() {
            Node* temp = head;
            while(temp->next->next != nullptr) {
                temp = temp->next;
            }
            temp->next = nullptr;
            size--;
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

    ll.deleteFromEnd();

    ll.display();

    return 0;
}