#include <iostream>
using namespace std;

void printPerm(string s, string perm, int idx){
	if(s.length()==0){
		cout<<perm<<endl;
	}
	for(int i = 0; i < s.length(); i++){
		char currChar = s[i];
		string newStr = s.substr(0,i)+s.substr(i+1);
		printPerm(newStr, perm+currChar, idx+1);
	}
}

int main(){
	string str;
	cout<<"Enter string ";
	cin>>str;
	cout<<endl<<"The permutations are:-"<<endl;
	printPerm(str, "", 0);
}
