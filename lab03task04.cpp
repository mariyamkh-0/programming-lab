/* Lab 03
Task 04
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-13-2026
*/
#include <iostream>
#include<cmath>
using namespace std;

int main()
{
int quiz1 = 7, quiz2 = 8, quiz3 = 9;
double fahrenheit = 98.4;
int obtained = 45, total = 60;
int bonus = 10;

double average = (quiz1 + quiz2 + quiz3) / 3;   //Bug01:brackets was missing
double celsius = round( 5.0 / 9.0 *(fahrenheit- 32)) ;    //Bug02:5 / 9 are integers     // Bug03:* and round function was missing 
double percentage = (double)obtained / total * 100;   // Bug04: obtained and total marks was integers 
bonus += 5;
int leftover = 17 % 4;    //Bug05: % needs integers,use 17

cout << "Average : " << average << endl;
cout << "Celsius : " << celsius << endl;
cout << "Percentage : " << percentage << endl;
cout << "Bonus : " << bonus << endl;
cout << "Leftover : " << leftover << endl;
return 0;
}
