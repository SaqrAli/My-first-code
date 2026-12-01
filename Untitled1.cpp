#include<iostream>
using namespace std;

int main() {
string name,sex;
int age,clas,m,p,e,a;
float sum;
cout<<"Enter Name: ";
getline(cin,name);
cout<<"Enter age: ";
cin>>age;
cout<<"Enter sex: ";
cin>>sex;
cout<<"Enter Class Number: ";
cin>>clas;
cout<<"__________Subjects scores_____________"<<endl;

cout<<"Math: ";
cin>>m;
cout<<"Physics: ";
cin>>p;
cout<<"Chemistry: ";
cin>>e;
cout<<"English: ";
cin>>a;

sum = (m+p+e+a)/4; 


cout<<"---------Certificate------------"<<endl;
cout<<"Name: "<<name<<"    Age: "<<age<<endl;	
cout<<"Sex: "<<sex<<"    Rate: "<<sum<<"%"<<endl;	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}