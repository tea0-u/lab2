//2026/1/27
//AES
// give app 2 num and do for it +,*,-
#include <iostream>
using namespace std;
int main ()
{
	
	int num1,num2;//the number
	int eq1,eq2,eq3;
	
	
	cout<< "pleas ent your number";
	cin>>num1;
	cout<< "pleas ent your another number";
	cin>>num2;
//	cout<<num1<<"\n"<<num2; (teast)

	eq1=num1+num2;
	eq2=num1*num2;
	eq3=num1-num2;
	
	cout<<"number1 + number2= "<<eq1<<endl;
	cout<<"number1 x number2= "<<eq2<<endl;
	cout<<"number1 - number2= "<<eq3<<endl;
	
	return 0;
}
