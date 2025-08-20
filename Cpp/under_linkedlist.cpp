#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node *next;
    Node *prev;
    
    // Constructor
    Node(int num) {
        data = num;
        next = NULL;
        prev = NULL;
    }
};

void insertbeg(Node *&head, int val) {
    Node *newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
    } else {
        head->prev = newNode;
        newNode->next = head;
        head = newNode;
    }
}

void insertend(Node *&head, int val) {
    Node *newNode = new Node(val);
    if (head == NULL) {
        head = newNode;
    } else {
        Node *temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
}

void deletebeg(Node *&head)
{
	if (head == NULL)
	{
		cout<<"Linked List is empty"<<endl;
	}
	else
	{
		Node *temp = head;
		head = head->next;
		temp->next = NULL;
	}
}

void deleteend(Node *head)
{
	if(head == NULL)
	{
		cout<<"Linked List is empty"<<endl;
	}
	else
	{
		Node *temp = head;	
		while(temp->next != NULL)
		{
			temp = temp->next;
		}
		temp->prev->next = NULL;
		temp->prev = NULL;
	}
}

void display(Node *head) {
    Node *temp = head;
    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;    
    }
    cout << "NULL" << endl;
}

int main() {
    Node *head = NULL;
    insertbeg(head, 3);
    insertbeg(head, 2);
    insertbeg(head, 1);
    insertbeg(head, 5);
    display(head);
    insertend(head, 4);
    insertend(head, 6);
    display(head);
    deletebeg(head);
    display(head);
    deleteend(head);
    display(head);
    return 0;
}

