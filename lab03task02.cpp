/* Lab 03
Task 02
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-13-2026
*/
#include<iostream>
using namespace std;
int main()
{
	int totalSeconds;
	int hours, remaining, minutes, seconds;
	cout<< "Enter total seconds: ";
	cin >> totalSeconds;
	hours = totalSeconds/3600;
	remaining = totalSeconds%3600;
	minutes = remaining / 60;
	seconds = remaining % 60;
	cout << totalSeconds << " seconds = "<< hours <<" h " << minutes << "min " << seconds <<" s" << endl;
	return 0;

}
