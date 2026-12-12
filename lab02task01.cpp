/* Lab 02
Task 01   
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-9-2026
*/
#include<iostream>
#include<string>
using namespace std;
int main()
{
	string fullName;
	string rollNo;
	int age;
	double cgpa;
	char section;
	cout << "Full name : ";
	getline(cin,fullName);
	cout << "Roll no : ";
	cin >> rollNo;
	cout << "Age : ";
	cin >> age;
	cout << "CGPA : ";
	cin >> cgpa;
	cout << "Section : ";
	cin >> section;
	cout << endl;
	cout << "==========STUDENT RECORD=========="<< endl;
	cout << "Name\t\t: "<< fullName << endl;
	cout << "Roll no\t\t: "<< rollNo << endl;
	cout << "Age\t\t: "<<age <<endl;
	cout << "CGPA\t\t: "<< cgpa << endl;
	cout << "Section\t\t: "<< section <<endl;
	cout <<"==================================" <<endl;
	return 0;
}
