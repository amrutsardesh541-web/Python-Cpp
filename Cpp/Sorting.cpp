#include <iostream>
using namespace std;

int main()
{

int a[6] = {32,41,21,13,100,567};
int size = sizeof(a)/sizeof(a[0]);
for(int i = 0; i<size-1; i++)
{
	for(int j = 0; j<size-i-1; j++)
	{
		if(a[j]>a[j+1])
		{
			swap(a[j],a[j+1]);
		}
	}
}

for(int i = 0; i<size; i++)
{
	cout<<a[i]<<" ";
}cout<<endl;

int b[] = {69,36,46,31,40};
int size1 = sizeof(b)/sizeof(b[0]);
int i = 1;
int j = 1;
while(i < size1)
{
	j = i;
	while(j>0 && b[j-1]>b[j])
	{
		swap(b[j-1],b[j]);
		j -= 1;
	}
	i++;
}

for(int i = 0; i<size1; i++)
{
	cout<<b[i]<<" ";
}cout<<endl;


}
