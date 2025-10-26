#include <iostream>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node(int val) {
        this->val = val;
        this->next = nullptr;
    }
};

class LinkedList {
public:
    Node* head;
    Node* tail;
    int size;

    LinkedList() {
        head = tail = nullptr;
        size = 0;
    }

    void insertAtTail(int val) {
        Node* t = new Node(val);
        if(size == 0) head = tail = t;
        else {
            tail->next = t;
            tail = t;
        }
        size++;
    }

    // 10 20 30 40 50

    Node* rotateLeft(int k) {
        if(!head || k == 0) return head;
        k = k % size;
        if(k == 0) return head;
        Node* temp = head;
        for(int i = 1; i < k; i++) temp = temp->next;
        Node* newHead = temp->next;
        temp->next = nullptr;
        tail->next = head;
        head = newHead;
        tail = temp;
        return head;
    }

    void display() {
        Node* temp = head;
        while(temp != nullptr) {
            cout << temp->val << " ";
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

    int k = 2;
    ll.rotateLeft(k);
    ll.display();
    return 0;
}