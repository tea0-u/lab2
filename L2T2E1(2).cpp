//2026/1/28
//aes
//put two number in file and app do now file with [+ and * ] of these number
#include<iostream>
#include<fstream>
using namespace std;

int main()
{

	int num1,num2;//numbers
	int eq1,eq2;//eqwal
	
	//open file
	ifstream inFile("input.txt");
	ofstream outFile("output.txt");
	
	//take valu
	inFile>>num1>>num2;
	
	// Calculations
	eq1=num1+num2;
	eq2=num1*num2;
	
	//witer in output
	outFile<<"number1 + number 2 ="<<eq1<<endl;
	outFile<<"number1 x number2 ="<<eq2;
	
	//close file
	inFile.close();
	outFile.close();
	
	return 0;
}
