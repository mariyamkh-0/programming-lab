/* Lab 02
Task 03  
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-9-2026
*/
#include<iostream>
using namespace std;
int main()
{
	const int PASS_MARKS = 50;
	int Quizz1 = 18;    //Bug1:Variable name can not start ith a number
	char grade = 'B';
	double cgpa = 3.45;     // Bug2:cgpa is decimal so change datatype int to double   Bug3:value will also change
                         //Bug4:constant can not be redefined so remove this variable
                         int semester = 1;
	cout << "Quiz 1      : " << Quizz1 << endl;
	cout << "Grade       : " << grade << endl;
	cout << "CGPA        : " << cgpa << endl;
	cout << "Pass marks  : " << PASS_MARKS << endl;
	cout << "Semester    : " << semester << endl;    //Bug4: variable semester was not declared 
	return 0;
}

