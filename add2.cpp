// this algorithm is called
// SLOW & FAST 2-POINTER



#include <iostream>
using namespace std;

class Node {
    public:
        int val;
        Node *next;

        Node(int val) {
            this->val = val;
            this->next = nullptr;
        }
};

class  LinkedList {
    public:
        Node *head;
        Node *tail;
        int size;

        LinkedList() {
            head = tail = nullptr;
            size = 0;
        }

        void insertAtTail(int val) {
            Node *t = new Node(val);
            if(size == 0) head = tail = t;
            else {
                tail->next = t;
                tail = t;
            }
            size++;
        }

        void swap(Node *left, Node *right) {
            int temp = left->val;
            left->val = right->val;
            right->val = temp;
        }

        void reversePart(Node* temp, int x) {
            Node* left = temp;
            for(int i=0; i<x/2; i++) {
                Node* right = temp;
                for(int j=0; j<x-i-1; j++) {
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

        void revInGrp(int k) {
            if (k <= 1 || head == nullptr) return;
            Node* temp = head;
            Node* groupStart = head;
            int count = 0;
            while(temp != nullptr) {
                count++;
                temp = temp->next;
                if((count == k)) {
                    reversePart(groupStart, count);
                    groupStart = temp;
                    count = 0;
                }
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
    ll.insertAtTail(70);
    ll.insertAtTail(80);
    // ll.insertAtTail(90);

    int k = 3;

    ll.revInGrp(k);

    ll.display();

    return 0;
}