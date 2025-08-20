#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main(){
	// Strings in C++.
	// 1. Declaration
	string s1 = "Atul Khatri";
	cout<<s1<<endl;
	
	/*
	// 2. Taking input
	string s2;
	cout<<"Enter string ";
	cin>>s2;
	cout<<s2<<endl;
	*/
	
	// 3. Using functions of strings
	// The getline() function in C++ is used to read a string from an input stream. It is declared in the <string> header file.
	string str;
	cout<<"Enter the string ";
	getline(cin, str);
	cout<<"String is: "<<str<<endl;
	
	// The stringstream class in C++ is used to take multiple strings as input at once.
	string s3 = "Maha Sahakar mission 2024";
	stringstream obj(s3);
	string temp;
	while(obj>>temp){
		cout<<temp<<endl;
	}
	
}
