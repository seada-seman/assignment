#include <iostream>
using namespace std;

int main(){
	
	double num1,num2;
	char op;
	
	cout<<"enter operator (+,-,*,/): ";
	cin>>op;
	
	cout<<"enter two numbers: ";
	cin>>num1>>num2;
	
	switch (op){
		case'+':
			cout<<num1<<op<<num2<<" = "<<num1 + num2 <<endl;
			break;
		case'-':
			cout<<num1<<op<<num2<<" = "<<num1 - num2 <<endl;
			break; 
		case'*':
			cout<<num1<<op<<num2<<" = "<<num1 * num2 <<endl;
			break; 	
		case'/':
			if(num2==0){
				cout<<"error"<<endl;
			}else{
				cout<<num1<<op<<num2<<" = "<<num1  / num2<<endl;
			}
			break;
            }
	return 0;
}