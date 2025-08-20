// Implementation of stack using array of numbers only the online method

#include <iostream>
using namespace std;

#define size 100

class stack {
	
	int *arr;
	int top;
	
	public:
	stack(){
		arr = new int[size];
		top=-1;
	}
	
	void push(int n){
		if(top == size-1){
			cout<<"Stack Overflow"<<endl;
		}
		else{
			top++;
			arr[top] = n;			
		}
	}
	
	void pop(){
		if(top == -1){
			cout<<"Stack underflow"<<endl;
		}
		else{
			cout<<arr[top]<<" was popped out of the stack"<<endl;
			top--;
		}
		
	}
	
	void display(){
		for(int i = top; i >= 0; i--){
			cout<<arr[i]<<endl;
			cout<<"----------";
			cout<<endl;
		}
	}
	
	void Top(){
		if(top == -1){
			cout<<"Stack is empty"<<endl;
			;
		}
		else {
			cout<<arr[top]<<endl;
		}
	}
	
	bool empty(){
		return top==-1;
	}
};

int main(){
	stack s1;
	s1.push(1);
	s1.push(2);
	s1.push(4);
	s1.Top();
	s1.pop();
	s1.push(3);
	s1.display();
	
	return 0;
	
}
