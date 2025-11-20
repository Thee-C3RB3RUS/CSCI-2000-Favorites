
#include <iostream>

using namespace std;

int calculate_total(int grade1, int grade2, int grade3);
int calculate_average(int total, int subjects);

int main()
{ 
	int grade1 = 0, grade2 = 0, grade3 = 0, total = 0;
	cout << "Enter grades of three subjects: ";
	cin >> grade1 >> grade2 >> grade3;
	total = calculate_total(grade1, grade2, grade3);
	cout << "Total Marks: " << total << endl
		<< "Average Marks: " << calculate_average(total, 3);
}
int calculate_total(int grade1, int grade2, int grade3)
{
	int total = grade1 + grade2 + grade3;

	return total;
}

int calculate_average(int total, int subjects)
{
	return total / subjects;
}