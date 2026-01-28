//2026/1/28
//aes
//It reads speed and time from a file, then calculates the distance traveled, and writes the result into a file.
#include<iostream>
#include<fstream>
using namespace std;

int main()
{

	double speed,time, distance;
	
	ifstream f1("input  distance.txt");
	ofstream f2("output  distance.txt");
	
	f1>>speed>>time;
	
	distance=speed*time;
	
	f2<<"your distance is "<<distance<<" km/h";
	
	f1.close();
	f2.close();
	
return 0;
}
