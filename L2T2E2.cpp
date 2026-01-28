//2026/1/28
//aes
//Calculating the perimeter and area of ??a rectangle
#include<iostream>
#include<fstream>
using namespace std;

int main()
{
	double num1,num2;
	int perimeter , area;
	
	ifstream file1("input rectangle.txt");
	ofstream file2("output rectangle.txt");
	
	file1>>num1>>num2;
	
	perimeter=2*(num1+num2);
	area=num1*num2;
	
	file2<<"perimeter ="<<perimeter<<endl;
	file2<<"area ="<<area<<endl;
	file2<<"thank you ";
	
	file1.close();
	file2.close();
	
	return 0;
}
