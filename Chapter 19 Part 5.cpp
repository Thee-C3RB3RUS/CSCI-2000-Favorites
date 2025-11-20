
#include <iostream>

using namespace std;

int update_highest(int* highest, int new_reading);

int main()
{
	int new_reading, highest = 0, day = 1;
	for (int i = 1; i <= 7; i++)
	{
		cout << "Enter temperature for day " << day << ':';
		cin >> new_reading;
		update_highest(&highest, new_reading);
		day++;
	}
	cout << endl << "Highest temperature for the week is: " << highest;
}

int update_highest(int* highest, int new_reading)
{
	if (new_reading >= *highest)
	{
		*highest = new_reading;
	}
	return *highest;
}
