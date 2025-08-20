#include <iostream>
using namespace std;

class Node {
public:
    int coeff;
    int exp;
    Node* next;
    Node(int c, int e) {
        coeff = c;
        exp = e;
        next = NULL;
    }
};

class Polynomial {
private:
    Node* head;

public:
    Polynomial() {
        head = NULL;
    }

    void insert(int c, int e) {
        Node* q = new Node(c, e);
        if (!head) {
            head = q;
            return;
        }
        Node* temp = head;
        while (temp->next)
            temp = temp->next;
        temp->next = q;
    }

    void display() {
        Node* temp = head;
        while (temp) {
            cout << temp->coeff << "x^" << temp->exp;
            temp = temp->next;
            if (temp)
                cout << " + ";
        }
        cout << endl;
    }

    Polynomial add(Polynomial& p) {
        Polynomial result;
        Node* a = head;
        Node* b = p.head;
        while (a && b) {
            if (a->exp > b->exp) {
                result.insert(a->coeff, a->exp);
                a = a->next;
            } else if (a->exp < b->exp) {
                result.insert(b->coeff, b->exp);
                b = b->next;
            } else {
                result.insert(a->coeff + b->coeff, a->exp);
                a = a->next;
                b = b->next;
            }
        }
        while (a) {
            result.insert(a->coeff, a->exp);
            a = a->next;
        }
        while (b) {
            result.insert(b->coeff, b->exp);
            b = b->next;
        }
        return result;
    }

    Polynomial multiply(Polynomial& p) {
        Polynomial result;
        for (Node* a = head; a; a = a->next) {
            for (Node* b = p.head; b; b = b->next) { // Corrected loop condition here
                result.insert(a->coeff * b->coeff, a->exp + b->exp);
            }
        }
        return result;
    }
};

int main() {
    Polynomial poly1, poly2;
    poly1.insert(3, 2);
    poly1.insert(2, 1);
    poly1.insert(5, 0);
    poly2.insert(4, 3);
    poly2.insert(1, 2);
    poly2.insert(2, 0);
    cout << "Polynomial 1: ";
    poly1.display();
    cout << "Polynomial 2: ";
    poly2.display();
    cout << "Addition: ";
    Polynomial sum = poly1.add(poly2);
    sum.display();
    cout << "Multiplication: ";
    Polynomial product = poly1.multiply(poly2);
    product.display();
    return 0;
}

