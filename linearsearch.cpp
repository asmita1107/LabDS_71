#include<iostream>
using namespace std;

int main()
{
	int a[100],n,ele,k=1,loc=0;
	
	cout<<"Enter the size of an Array:";
	cin>>n;
	
	cout<<"Enter an Array:";
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	
	cout<<"Enter the element that have to serach:";
	cin>>ele;
	
	for(int i=0;i<n;i++)
	{
		if (a[i]==ele)
		{
			loc=k;
			break;
		}
		k++;
	}
	
	if(loc==0)
	{
		cout<<"Element Not Found"<<endl;
	}
	else
	{
		cout<<"Element found at location "<<loc;
	}
	
	return 0;
  
}