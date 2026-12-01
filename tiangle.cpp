#include<iostream>
using namespace std;

int main(){
	double y,z,A;
	char choice;
	do {

	cout<<"Enter the lenghth:  ";
	cin>>y;
	
	if (y==0){
		break;
	}
	cout<<"Enter the widht: ";
	cin>>z;
	
	A = y*z;
	
	cout<<"The area of the triangle is ";cout<<A*0.5<<endl;
	cout<<"Do you want to continu press(y\n)"<<endl;
	cin>>choice;
	
} while (choice == 'Y' || choice == 'y');
return 0;
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
	
}