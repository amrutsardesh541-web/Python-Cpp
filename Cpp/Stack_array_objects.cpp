// Implemetation of stack using college method.

#include <iostream>
#include <cstring>
using namespace std;

const int size = 10;

struct Student {
	int Roll_no;
	char name[100];
	float marks;
};

class stack {
	Student arr[size];
	int top;
	
public:
	stack(){
		top = -1; 
	}
	
	void push(int r, char n[], float m){
		if(top == size-1){
			cout<<"Stack is full"<<endl;
		}
		else {
			top++;
			arr[top].Roll_no = r;
			strcpy(arr[top].name, n);
			arr[top].marks = m;
		}
	}
	
	void pop(){
		if(top == -1){
			cout<<"Stack is empty"<<endl;
		}
		else {
			cout<<"The element at "<<top<<" was popped out"<<endl;
			top--;	
		}
	}
	
	void Top() {
        if (top == -1) {
            cout << "-1" << endl;
        } else {
            cout << "Roll_no: " << arr[top].Roll_no << "\n"
                 << "Name: " << arr[top].name << "\n"
                 << "Marks: " << arr[top].marks << endl;
        }
    }
	
	void display(){
		for(int i = top; i >= 0; i--){
			cout<<arr[i].Roll_no<<"\n"<<arr[i].name<<"\n"<<arr[i].marks<<endl;
			cout<<"__________________________"<<endl;
			
		}
	}
};

int main(){
	stack s1;
	s1.push(1,"Raju",90.38);
	s1.push(2,"Ravi",85.89);
	//s1.Top();
	s1.display();
	s1.pop();
	s1.display();
}

// Implementation of stack without using struct
/*
#include <iostream>
#include <cstring>
using namespace std;

const int size = 10;

class Student {
public:
    int Roll_no;
    char name[100];
    float marks;

    Student() {
        Roll_no = 0;
        strcpy(name, "");
        marks = 0.0;
    }

    Student(int r, const char* n, float m) {
        Roll_no = r;
        strcpy(name, n);
        marks = m;
    }
};

class stack {
    Student arr[size];
    int top;

public:
    stack() {
        top = -1;
    }

    void push(int r, const char n[], float m) {
        if (top == size - 1) {
            cout << "Stack is full" << endl;
        } else {
            top++;
            arr[top] = Student(r, n, m);
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
        } else {
            cout << "The element at " << top << " was popped out" << endl;
            top--;
        }
    }

    void Top() {
        if (top == -1) {
            cout << "-1" << endl;
        } else {
            cout << "Roll_no: " << arr[top].Roll_no << "\n"
                 << "Name: " << arr[top].name << "\n"
                 << "Marks: " << arr[top].marks << endl;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty" << endl;
        } else {
            for (int i = top; i >= 0; i--) {
                cout << "Roll_no: " << arr[i].Roll_no << "\n"
                     << "Name: " << arr[i].name << "\n"
                     << "Marks: " << arr[i].marks << endl;
                cout << "__________________________" << endl;
            }
        }
    }
};

int main() {
    stack s1;
    s1.push(1, "Raju", 90.38);
    s1.push(2, "Ravi", 85.89);
    s1.Top();
    s1.display();
    s1.pop();
    s1.display();
    return 0;
}
*/
