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

class LinkedList {
public:
    Node *head;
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

    void removeLoop() {
        Node *slow = head, *fast = head;

        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast)
                break;
        }

        if (fast == nullptr || fast->next == nullptr) return;

        slow = head;
        while (slow->next != fast->next) {
            slow = slow->next;
            fast = fast->next;
        }

        fast->next = nullptr;
    }

    void display() {
        Node *temp = head;
        while (temp != nullptr) {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);

    ll.head->next->next->next->next->next = ll.head->next->next;

    ll.removeLoop();

    ll.display();

    return 0;
}
