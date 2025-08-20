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

void insertbeg (Node *&head, int num)
{
	Node *newNode = new Node(num);
	if(head == NULL)
	{
		head = newNode;
		newNode->next=head;
	}
	else
	{
		Node*temp = head;
		while(temp->next != head)
		{
			temp = temp->next;
		}
		temp->next = newNode;
		newNode->next = head;
		head = newNode;
	}
}

void insertend(Node *head, int num)
{
	Node *newNode = new Node(num);
	if(head == NULL)
	{
		head = newNode;
		newNode->next=head;
	}
	else
	{
		Node *temp = head;
		while(temp->next!=head)
		{
			temp = temp->next;
		}
		temp->next=newNode;
		newNode->next=head;
	}
}

void deletebeg(Node *&head)
{
	if(head == NULL)
	{
		cout<<"Circular Llist is empty";
	}
	else
	{
		Node*temp = head;
		head = head->next;
		temp->next = head;
	}
}

void display(Node *head)
{
	if(head == NULL)
	{
		cout<<"Circular linked list is empty";
	}
	else
	{
		Node *temp = head;
		do
		{
			cout<<temp->data<<" O-> ";
			temp=temp->next;
		} while(temp!=head);
		
		cout<<NULL;
	}
}

int main(){
	Node *head = NULL;
	insertbeg(head,3);
	insertbeg(head,2);
	insertbeg(head,1);
	insertend(head,4);
	deletebeg(head);
	display(head);
}






