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

        void deleteNode(int nodeVal) {
            if(nodeVal == head->val) {
                head = head->next;
                size--;
                return;
            }
            Node* temp = head;
            while(temp->next->val != nodeVal) {
                temp = temp->next;
            }
            temp->next = temp->next->next;
            size--;
        }

        void occur(int key) {
            Node* temp = head;
            int count = 0;
            while(temp != nullptr) {
                if(temp->val == key) {
                    count++;
                    deleteNode(temp->val);
                }
                temp = temp->next;
            }
            cout<<count<<endl;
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
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(1);
    ll.insertAtTail(3);
    ll.insertAtTail(1);

    int key = 1;

    ll.occur(key);

    ll.display();

    return 0;
}