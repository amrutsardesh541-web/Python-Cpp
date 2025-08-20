#include <iostream>
using namespace std;

int fact(int num){
	if(num == 0 || num == 1){
		return 1;
	}
	return num*fact(num-1);
}

int sum(int num){
	int add = 0;

	while(num > 0){
		add += num;
		num--;
	}
	return add;
}

bool sorted(int arr[], int size){
	
	if(size == 1){
		return true;
	}
	bool restArray = sorted(arr+1, size-1);
	return(arr[0]<arr[1] && restArray);

}

void decreasing(int num){
	if(num == 0){
		return;
	}
	cout<<num<<endl;
	decreasing(num-1);
	
}

void increasing(int lb, int ub){
	if(lb == ub+1){
		return;
	}
	cout<<lb<<endl;
	increasing(lb+1,ub);
}

void reverseStr(string s){
	if(s.length() == 0){
		return;
	}
	string newstr = s.substr(1);
	reverseStr(newstr);
	cout<<s[0];
}

void replacePi(string s){
	if(s.length()==0){
		return;
	}
	if(s[0]=='p' && s[1]=='i'){
		cout<<"3.14";
		replacePi(s.substr(2));
	}
	else{
		cout<<s[0];
		replacePi(s.substr(1));
	}
}

int main(){
	int number = 5;
	int factorial = fact(number);
	cout<<factorial<<endl;
	
	int summation = sum(5);
	cout<<summation<<endl;
	
	// Check whether the array is sorted or not
	int ar[] = {1,7,3,4,5};
	cout<<sorted(ar, 5)<<endl;
	
	// Print numbers till n in increasing as well as decreasing order
	// Decreasing
	decreasing(10);
	cout<<endl;
	// Increasing;
	increasing(1,10);
	cout<<endl;
	
	// Reverse a string "binod" using recursion
	string str = "piyush";
	reverseStr(str);
	cout<<endl;
	
	// Replace pi with 3.14 in the string
	string st = "piiipppixpixpipxxp";
	replacePi(st);
	
	 
}
