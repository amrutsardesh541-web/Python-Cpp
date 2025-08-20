#include <iostream>
#include <cstring>
using namespace std;

class Node {
public:
	
	int Roll;
	char name[100];
	float marks;
	Node *next;
	
	Node(int r, char n[], float m){
		Roll = r;
		strcpy(name, n);
		marks = m;
		next = NULL;
	}
};

class Stack {
	Node *top;

public:
	
	Stack(){
		top = NULL;
	}
	
	void push(int r, char n[], float m){
		Node *newNode = new Node(r,n,m);
		if(top == NULL){
			top = newNode;
		}
		else {
			newNode->next = top;
			top = newNode;
		}
	}
	
	void pop(){
		if(top == NULL){
			cout<<"Stack is empty.";
		}
		else {
			Node *temp = top;
			top = top->next;
			cout<<"Element with roll number and name "<<temp->Roll<<" and "<<temp->name<<" popped out of the stack."<<endl;
			
		}
	}
	
	void display(){
		Node *temp = top;
		while(temp != NULL){
			cout<<"Roll_no: " << temp->Roll << "\n"<< "Name: " << temp->name << "\n"<< "Marks: " << temp->marks << endl;
			cout<< "__________________________" << endl;
			temp = temp->next;
		}
	}
};

int main() {
    Stack s1;
    s1.push(1, "Raju", 90.38);
    s1.push(2, "Ravi", 85.89);
    //s1.Top();
    s1.display();
    s1.pop();
    s1.display();
    return 0;
}
