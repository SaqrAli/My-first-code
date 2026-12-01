#include<iostream>
using namespace std;
main(){
	string name;
	int age;
	float salary,x, tax =0.10;
	cout<<"Enter your name: ";
	cin>>name;
	cout<<"Enter your age: ";
	cin>>age;
	cout<<"Enter your salary: ";
	cin>>salary;
	x=salary*tax;
	cout<<"______________________________\n";
	cout<<"Name is "<<name<<endl;
	cout<<"Age is "<<age<<endl;
	cout<<"Salary is "<<salary<<endl;
	cout<<"Tax is "<<x<<endl;
	cout<<"Salary after tax is "<<salary-x;

}