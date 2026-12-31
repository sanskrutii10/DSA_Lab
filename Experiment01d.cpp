#include<iostream>
using namespace std;
int main()
{
int i,k,arr[5];
int f=0;
for(i=0;i<5;i++)
{
cout<<"Enter element no. "<<i+1<<":";
cin>>arr[i];
}
cout<<"Enter element you want: "; 
cin>>k;
for(i=0;i<5;i++)
{
if(arr[i]==k)
{
cout<<"Element found at position "<<i<<endl;
f=1;
}
}
if(f==0)
{
cout<<"Element is not in array"<<endl;
}
return 0;
}
