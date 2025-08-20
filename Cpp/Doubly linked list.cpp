#include <iostream>
using namespace std;

class Node
{
	public:
	int data;
	Node *next;
	Node *prev;
	// constructor
	Node (int val)
	{
		data = val;
		next = NULL;
		prev = NULL;
	}
};

void insertbeg(Node *&head, int num)
{
	Node *newnode = new Node(num);
	if(head == NULL)
	{
		head = newnode;
	}
	else
	{
		head->prev = newnode;
		newnode->next = head;
		head = newnode;
	}
}

void insertend(Node *head, int num)
{
	Node *newnode = new Node(num);
	if(head == NULL)
	{
		head = newnode;
	}
	else
	{
		Node *temp = head;
		while(temp->next!=NULL)
		{
			temp = temp->next;
		}
		temp->next=newnode;
		newnode->prev=temp;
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
			cout<<temp->data<<"-><-";
			temp = temp->next;
		}
		cout<<"NULL"<<endl;
	}
}

void deletebeg(Node *&head)
{
	if(head == NULL)
	{
		cout<<"LList is empty";
	}
	else
	{
		Node *temp = head;
		head = temp->next;
		head->prev->next=NULL;
		head->prev=NULL;
		
	}
}

void deleteend(Node *head)
{
	if(head == NULL)
	{
		cout<"LList is empty";
	}
	else
	{
		Node*temp = head;
		while(temp->next!=NULL)
		{
			temp = temp->next;
		}
		temp->prev->next=NULL;
		temp->prev=NULL;
	}
}

int main()
{
	Node *head = NULL;
	insertbeg(head, 2);
	insertbeg(head, 3);
	insertbeg(head, 4);
	insertend(head, 1);
	deletebeg(head);
	deleteend(head);
	display(head);
}




