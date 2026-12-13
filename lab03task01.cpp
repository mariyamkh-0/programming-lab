/* Lab 03
Task 01
Name    :   MARIYAM KHALID
Roll No :   2026-SE-17
Date    :   December-13-2026
*/
#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int main()
{
	const double TAX_RATE = 0.18;
	string itemName;
	double unitPrice;
	int quantity;
	cout <<"Item name  : ";
	getline(cin, itemName);
	cout <<"Unit price:  ";
	cin>> unitPrice;
	cout<< "Quantity  : ";
	cin >> quantity;
	double subtotal = unitPrice*quantity;
	double tax = subtotal*TAX_RATE;
	double total = subtotal+tax;
	
	cout << fixed << setprecision(2);
	cout << string(19, '-') << "BILL" << string (19, '-') <<endl;
	cout << left << setw(24) << "Item" << ": "<<itemName <<endl;
	cout << left << setw(24) << "Subtotal" << ": Rs. " << subtotal <<endl;
	cout << left << setw(24) << "Tax (18%)" << ": Rs. "<< tax <<endl;
	cout << left << setw(24) << "Total"  << ": Rs. " <<total <<endl;
	return 0;
}
