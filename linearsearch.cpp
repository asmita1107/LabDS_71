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

//OUTPUT
//Successfully compiled and run
// Enter the size of an Array: 5
// Enter an Array: 2 5 11 20 21
// Enter the element that have to serach: 11
// Element found at location 3

//Unsuccessfully compiled and run
// Enter the size of an Array: 7
// Enter an Array: 12 24 36 48 50 62 74
// Enter the element that have to serach: 80
// Element Not Found