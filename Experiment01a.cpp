#include<iostream>
using namespace std;
int main()
{
	
int marks[5];
for(int i=0;i<5;i++)
{
cout<<"Marks of student "<<i+1<<":";
cin>>marks[i];
}
cout<<"\n***Marks of students***"<<endl;
for(int i=0;i<5;i++)
{
cout<<"Marks of student "<<i+1<<":"<<marks[i]<<endl;
}
return 0;
}
