#include<iostream>
using namespace std;
int main()
{
int arr[5];
int sum=0,avg=0,i;
for(i=0;i<5;i++)
{
cout<<"Enter element no. "<<i+1<<":";
cin>>arr[i];
sum+=arr[i];
}
avg=sum/5;
cout<<"\nSum of elemnts: "<<sum<<endl;
cout<<"Average of elemnts: "<<avg<<endl;
return 0;
}
