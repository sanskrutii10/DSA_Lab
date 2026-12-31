#include<iostream>
using namespace std;
int main()
{
int arr[5];
int max,min,i;
for(i=0;i<5;i++)
{
cout<<"Enter element no. "<<i+1<<":";
cin>>arr[i];
}
max=min=arr[0];
for(i=0;i<5;i++)
{
if(arr[i]>=max)
{
max=arr[i];
}
	
if(arr[i]<=min)
{
min=arr[i];
}
}
cout<<"\nMaximum element in array: "<<max<<endl;
cout<<"Minimum element in array: "<<min<<endl;
return 0;
}
