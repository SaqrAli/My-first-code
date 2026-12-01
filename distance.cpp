#include<iostream>
using namespace std;
main(){
	int c;
	int cm,m,km;
	cout<<"Enter cm :";
	cin>>c;
	km=c/100000;
	m=(c%100000)/100;
	cm=(c%100000)%100;
	cout<<km<<"km :"<<m<<"m :"<<cm<<"cm ";
}