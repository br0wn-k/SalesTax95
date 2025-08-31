// This program calculates sales tax. For this program, the purchase has a fixed price of $95.00.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
	double stateTax, countyTax;
	double price;

	stateTax = 0.04;
	countyTax = 0.02;
	price = 95.00;

	cout << fixed << setprecision(2);
	cout << "Pre-tax price of purchase: $" << price << endl;
	cout << "Calculating sales tax..." << endl;
	cout << "Sales tax: $" << ((stateTax + countyTax) * price) << endl;
	cout << "Total price of purchase with sales tax: $" << ((stateTax + countyTax) * price) + price;

	return 0;
}