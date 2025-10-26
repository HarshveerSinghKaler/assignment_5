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

        int middleEle() {
            int midIdx = size/2;
            Node *fast;
            Node *slow;
            fast = slow = head;
            while(fast->next != nullptr) {
                if(fast->next->next == nullptr) return slow->next->val;
                slow = slow->next;
                fast = fast->next->next;
            }
            return slow->val;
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

    cout<<endl<<ll.middleEle();

    return 0;
}

