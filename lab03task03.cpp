/* Lab 03
Task 03
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-13-2026
*/
#include<iostream>
#include<cmath>
#include<iomanip>
using namespace std;
int main()
{
    double weightKg, heightCm;
    double heightM, bmi;
    cout << "Weight (kg): ";
    cin >> weightKg;
    cout << "Height (cm): ";
    cin >> heightCm;
    heightM = heightCm / 100;
    bmi = weightKg / pow(heightM, 2);
    cout << fixed << setprecision(2);
    cout << "Height (m) : " << heightM << endl;
    cout << "BMI        : " << bmi << endl;

    cout << "BMI rounded: " << static_cast<int>(round(bmi)) << endl;
    return 0;
}
