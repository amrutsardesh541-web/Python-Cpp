#include <iostream>
using namespace std;

int main()
{
	int r,c;
	cout<<"Rows "<<endl;
	cin>>r;
	cout<<"Cols "<<endl;
	cin>>c;
	
	int mat[r][c];
	
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			cin>>mat[i][j];
		}
	}
	
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			cout<<mat[i][j]<<" ";
		}cout<<endl;
	}
	
	int tra[c][r];
	
	for(int i=0;i<c;i++)
	{
		for(int j=0;j<r;j++)
		{
			tra[i][j] = mat[j][i];
		}
	}
	
	for(int i=0;i<r;i++)
	{
		for(int j=0;j<c;j++)
		{
			cout<<tra[i][j]<<" ";
		}cout<<endl;
	}
		
}
