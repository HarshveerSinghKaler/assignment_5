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

        void swap(Node *left, Node *right) {
            int temp = left->val;
            left->val = right->val;
            right->val = temp;
        }

        void reverse() {
            Node* left = head;
            for(int i=0; i<size/2; i++) {
                Node* right = head;
                for(int j=0; j<size-i-1; j++) {
                    right = right->next;
                }
                swap(left, right);
                left = left->next;
            }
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
    ll.insertAtTail(60);

    ll.reverse();

    ll.display();

    return 0;
}