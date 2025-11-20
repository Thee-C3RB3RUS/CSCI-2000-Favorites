
#include <iostream>

using namespace std;

int sum_of_digits(int number);

int main()
{
	int num;
	cout << "Enter a number: ";
	cin >> num;
	int result = sum_of_digits(num);
	cout << "sum_of_digits of digits: " << result;

}

int sum_of_digits(int number)
{
	int sum = 0;
	while (number > 0)
	{
		int digit = number % 10;
		sum = sum + digit;
		number = number / 10;
	}
	return sum;
}

