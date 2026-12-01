#include<iostream>
using namespace std;
main(){
string name;
float salary;
float al,trans,hous;
float per;
cout<<"Enter name :";
cin>>name;
cout<<"Enter salary :";
cin>>salary;
cout<<" Percentage of Allowanace :";
cin>>al;
cout<<" percentage of transportation allowance :";
cin>>trans;
cout<<"Percentage of Housing allowance :";
cin>>hous;
cout<<"______________________\n";
cout<<"Name is "<<name<<endl;
cout<<"Salary before adding  is "<<salary<<endl;
cout<<"Salary after adding  is "<<(salary*0.06)+salary;
}