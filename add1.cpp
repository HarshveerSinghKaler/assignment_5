#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        next = nullptr;
    }
};

class LinkedList {
public:
    Node* head;

    LinkedList() {
        head = nullptr;
    }

    void insert(int data) {
        Node* newNode = new Node(data);
        if (!head) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
    }

    int getLength(Node* node) {
        int len = 0;
        while (node) {
            len++;
            node = node->next;
        }
        return len;
    }

    Node* getIntersection(Node* head1, Node* head2) {
        int len1 = getLength(head1);
        int len2 = getLength(head2);

        Node* p1 = head1;
        Node* p2 = head2;

        int diff = abs(len1 - len2);

        if (len1 > len2) {
            while (diff > 0) {
                p1 = p1->next;
                diff = diff - 1;
            }
        } else {
            while (diff > 0) {
                p2 = p2->next;
                diff = diff - 1;
            }
        }

        while (p1 && p2) {
            if (p1 == p2) {
                return p1;
            }
            p1 = p1->next;
            p2 = p2->next;
        }

        return nullptr;
    }
};

int main() {
    LinkedList list1, list2;

    Node* common = new Node(40);
    common->next = new Node(50);

    list1.head = new Node(10);
    list1.head->next = new Node(20);
    list1.head->next->next = new Node(30);
    list1.head->next->next->next = common;

    list2.head = new Node(15);
    list2.head->next = new Node(25);
    list2.head->next->next = common;

    Node* intersection = list1.getIntersection(list1.head, list2.head);

    if (intersection)
        cout << "Intersection at node with data: " << intersection->data << endl;
    else
        cout << "No intersection found." << endl;

    return 0;
}
