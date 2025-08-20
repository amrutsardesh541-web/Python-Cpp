#include <iostream>
using namespace std;

class Node
{
	public:
	int data;
	Node *next;
	// constructor
	Node (int val)
	{
		data = val;
		next = NULL;
	}
};


void insertbeg(Node *&head, int num)
{
	Node *newNode = new Node(num); 
	if(head == NULL)
	{
		head = newNode;
	}
	else
	{
		newNode->next = head;
		head = newNode;
	}
}

void display(Node *head)
{
	Node *temp = head;
	if(head == NULL)
	{
		cout<<"LList empty";
	}
	else
	{
		while(temp != NULL)
		{
			cout<<temp->data<<"->";
			temp = temp->next;
		}
		cout<<"NULL"<<endl;
	}
}

void insertend(Node *head, int num)
{
	Node *newNode = new Node(num); 
	if(head == NULL)
	{
		head = newNode;
	}
	else
	{
		Node *temp = head;
		while(temp->next != NULL)
		{
			temp=temp->next;
		}
		temp->next=newNode;
	}
}

void insertpos(Node *head, int num, int pos) {
    Node *newNode = new Node(num);
    if (head == NULL) {
        cout << "List empty";
    } else {
        Node *temp = head;
        int cnt = 1; // Start counting positions from 1
        while (temp != NULL && cnt < pos - 1) {
            temp = temp->next;
            cnt++;
        }
        if (temp == NULL) {
            cout << "Position out of range";
        } else {
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }
}


void deletebeg(Node* &head) {
    if (head == NULL) {
        cout << "List empty";
    } else {
        Node *temp = head;
        head = head->next;
        delete temp;
    }
}
/*
void deletepos(Node *head, int pos)
{
	if(head == NULL)
	{
		cout<<"Llist empty";
	}
	else
	{
		Node *temp;
		for(int i = 2; i < pos; i++)
		{
			if(temp->next!= NULL)
			{
				temp = temp->next;
			}
		}
		temp->next = temp->next->next;
	}
}
*/
void deleteend(Node *&head) {
    if (head == NULL) {
        cout << "List empty";
    } else if (head->next == NULL) {
        // If there is only one node in the list
        delete head;
        head = NULL;
    } else {
        Node *prev = head;
        Node *temp = head->next;
        while (temp->next != NULL) {
            prev = temp;
            temp = temp->next;
        }
        // Now prev points to the second-to-last node and temp points to the last node
        prev->next = NULL;
        delete temp;
    }
}

void deletepos(Node *&head, int key)
{
	if(head==NULL)
	{
		cout<<"Llist empty";
	}
	else
	{
		Node *temp = head;
		Node *prev;
		while(temp->data!=key)
		{
			prev = temp;
			temp=temp->next;
		}
		prev->next=temp->next;
		temp->next=NULL;
	}
}


int main()
{
	Node *head = NULL;
	insertbeg(head, 2);
	insertbeg(head, 3);
	insertbeg(head, 4);
	insertbeg(head, 6);
	insertbeg(head, 3);
	insertpos(head, 69, 3);
	insertend(head, 100);
	deletebeg(head);
	deleteend(head);
	deletepos(head, 69);
	display(head);
}





