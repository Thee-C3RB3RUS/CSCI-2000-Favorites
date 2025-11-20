
#include <iostream>

using namespace std;

double apply_discount(double* price);

int main()
{
	double price;
	cout << "Enter current price: $";
	cin >> price;
	apply_discount(&price);
	cout << endl << "Price after discount: $" << price;
}

double apply_discount(double* price)
{
	double discount_amt;
	 discount_amt = *price * .05;
	 *price = *price - discount_amt;

	return *price;
}

