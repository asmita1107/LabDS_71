#include<iostream>
using namespace std;

int main()
{
	int a[100],n,ele,beg,end,mid,loc=0;
	
	cout<<"Enter the size:";
	cin>>n;
	
	cout<<"Enter an Array:";
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}
	
	cout<<"Enter the element to search:";
	cin>>ele;
	
	beg=0;
	end=n-1;
	
	while(beg<=end && a[mid]!=ele)
	{
		mid=(beg+end)/2;
		
		if(a[mid]==ele)
		{
			loc=mid+1;
			break;
		}
		else if(ele<a[mid])
		{
			end=mid-1;
		}
		else
		{
			beg=mid+1;
		}
	
	}
	
	if(loc==0)
	{
		cout<<"Element Not Found";
	}
	else
	{
		cout<<"Element Found at Location "<<loc;
	}
	
	return 0;
}

//OUTPUT
//Successfully compiled and run
// Enter the size: 5
// Enter an Array: 2 5 11 20 21
// Enter the element to search: 11
// Element Found at Location 3

// Unsuccessfully compiled and run
// Enter the size: 7
// Enter an Array: 10 24 36 48 57 68 79
// Enter the element to search: 95
// Element Not Found