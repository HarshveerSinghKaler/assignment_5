#include <iostream>
using namespace std;

class Node {
public:
    int coeff, pow;
    Node* next;

    Node(int c, int p) {
        coeff = c;
        pow = p;
        next = nullptr;
    }
};

class Polynomial {
public:
    Node* head;

    Polynomial() {
        head = nullptr;
    }

    void insertTerm(int coeff, int pow) {
        Node* newNode = new Node(coeff, pow);
        if (!head) {
            head = newNode;
            return;
        }

        Node* temp = head;
        while(temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    Polynomial add(Polynomial& other) {
        Polynomial result;
        Node* p1 = head;
        Node* p2 = other.head;

        while (p1 && p2) {
            if (p1->pow > p2->pow) {
                result.insertTerm(p1->coeff, p1->pow);
                p1 = p1->next;
            }
            else if (p2->pow > p1->pow) {
                result.insertTerm(p2->coeff, p2->pow);
                p2 = p2->next;
            }
            else {
                int sumCoeff = p1->coeff + p2->coeff;
                if (sumCoeff != 0) result.insertTerm(sumCoeff, p1->pow);
                p1 = p1->next;
                p2 = p2->next;
            }
        }

        while (p1 != nullptr) {
            result.insertTerm(p1->coeff, p1->pow);
            p1 = p1->next;
        }

        while (p2 != nullptr) {
            result.insertTerm(p2->coeff, p2->pow);
            p2 = p2->next;
        }

        return result;
    }

    void display() {
        Node* temp = head;
        while(temp != nullptr) {
            cout << temp->coeff << "x^" << temp->pow;
            if (temp->next) cout << " + ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    Polynomial p1, p2, sum;

    p1.insertTerm(5, 2);
    p1.insertTerm(4, 1);
    p1.insertTerm(2, 0);

    p2.insertTerm(5, 3);
    p2.insertTerm(3, 2);
    p2.insertTerm(2, 1);
    p2.insertTerm(1, 0);

    cout << "First Polynomial: ";
    p1.display();

    cout << "Second Polynomial: ";
    p2.display();

    sum = p1.add(p2);

    cout << "Sum: ";
    sum.display();

    return 0;
}
