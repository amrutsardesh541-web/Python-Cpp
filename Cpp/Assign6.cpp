# include <iostream>
using namespace std;

class Node
{
	public:
	int coef;
	int pow;
	Node *next;
	
	// Constructor
	
	Node(int num, int expo)
	{
		coef = num;
		pow = expo;
		next = NULL;
	}	
};

void insertbeg(Node *&head, int val, int power)
{
	Node newNode = new Node(int val, int power);
	if (head == NULL)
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
	while(temp != NULL)
	{
		cout<<temp->coef<<"^"<<temp->pow;
		temp = temp->next;
	}
	cout<<"NULL"<<endl;
}

int main()
{
	Node *head = NULL;
	insertbeg(head, 2, 1);
	display(head);
}
