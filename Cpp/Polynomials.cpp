#include<iostream>
using namespace std;

struct Node {
    int coeff;
    int pow;
    Node* next;
};

Node* createNode(int x, int y) {
    Node* r = new Node();
    r->coeff = x;
    r->pow = y;
    r->next = NULL;
    return r;
}

void append(Node* head, int x, int y) {
    Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    Node* r = createNode(x, y);
    temp->next = r;
}

Node* addPolynomial(Node* poly1, Node* poly2) {
    Node* result = new Node();
    Node* temp = result;
    Node* p1 = poly1;
    Node* p2 = poly2;

    while (p1 != NULL && p2 != NULL) {
        if (p1->pow > p2->pow) {
            temp->next = p1;
            temp = temp->next;
            p1 = p1->next;
        } else if (p1->pow < p2->pow) {
            temp->next = p2;
            temp = temp->next;
            p2 = p2->next;
        } else {
            temp->next = new Node();
            temp = temp->next;
            temp->coeff = p1->coeff + p2->coeff;
            temp->pow = p1->pow;
            p1 = p1->next;
            p2 = p2->next;
        }
    }

    while (p1 != NULL) {
        temp->next = p1;
        temp = temp->next;
        p1 = p1->next;
    }

    while (p2 != NULL) {
        temp->next = p2;
        temp = temp->next;
        p2 = p2->next;
    }

    result = result->next;
    return result;
}

Node* multiplyPolynomial(Node* poly1, Node* poly2) {
    Node* result = new Node();
    Node* temp = result;
    Node* p1 = poly1;

    while (p1 != NULL) {
        Node* p2 = poly2;
        while (p2 != NULL) {
            Node* r = new Node();
            r->coeff = p1->coeff * p2->coeff;
            r->pow = p1->pow + p2->pow;
            temp->next = r;
            temp = temp->next;
            p2 = p2->next;
        }
        p1 = p1->next;
    }

    result = result->next;
    return result;
}

void printPoly(Node* poly) {
    Node* temp = poly;
    while (temp != NULL) {
        if (temp->coeff > 0 && temp != poly) {
            cout << " + ";
        }
        if (temp->pow == 0) {
            cout << temp->coeff;
        } else if (temp->pow == 1) {
            cout << temp->coeff << "x";
        } else {
            cout << temp->coeff << "x^" << temp->pow;
        }
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* poly1 = new Node();
    Node* poly2 = new Node();

    append(poly1, 5, 2);
    append(poly1, 4, 1);
    append(poly1, 2, 0);

    append(poly2, -5, 1);
    append(poly2, -5, 0);

    cout << "First polynomial: ";
    printPoly(poly1);

    cout << "Second polynomial: ";
    printPoly(poly2);

    Node* result = addPolynomial(poly1, poly2);
    cout << "Result polynomial: ";
    printPoly(result);
}
