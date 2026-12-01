#include<iostream>
using namespace std;
#include<cmath>
int main(){

char op,choice;
double num1 ,num2;
while(true){

cout<<"Enter number 1 :  "<<endl;
cin>>num1;	

cout<<"Enter number thr operation +,*,-,/,% :  "<<endl;
cin>>op;
cout<<"Enter number 2 :  "<<endl;
cin>>num2;



switch (op){
	case'-':
		cout<<"Result: "<<num1-num2<<endl;
		break;
    case'*':
		cout<<"Result: "<<num1*num2<<endl;
		break;
    case'/':
    	if(num2 != 0){
		
		cout<<"Result: "<<num1/num2<<endl;
	}else{ 
	cout<<"Can not divide by zero";
	}
		break;
    case'+':
		cout<<"Result: "<<num1+num2<<endl;
		break;
//    case'%':
//		cout<<"Result: "<<num1%num2<<endl;
//		break;


}
cout<<"________________________________________"<<endl;

cout<<"Do you want to continue click y/n: "<<endl;
cin>>choice;

if(choice == 'n'  || choice == 'N'){
	cout<<"Goodbye";
	break;
}




}	
}