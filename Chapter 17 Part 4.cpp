
#include <iostream>

using namespace std;

int calculate_perimeter(int width, int length);
int calculate_average(int total, int subjects);

int main()
{
	int length, width;
	cout << "Enter length of rectangle: ";
	cin >> length;
	cout << endl;
	cout << "Enter width of rectangle: ";
	cin >> width;
	cout << endl;
	cout << "Perimeter: " << calculate_perimeter(length, width) << endl
		<< "Area: " << calculate_average(length, width);
}

int calculate_perimeter(int width, int length)
{
	int perimeter = 2 * length + 2 * width;
	return perimeter;
}
int calculate_average(int length, int width)
{
	int average = length * width;
	return average;
}

