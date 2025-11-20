
#include <iostream>

using namespace std;

int update_marks(int* marks);

int main()
{
	int marks;
	cout << "Enter current marks: " << '\t';
	cin >> marks;
	update_marks(&marks);
	cout << "Updated marks: " << '\t' << marks;

}

int update_marks(int* marks)
{
	*marks = *marks + 5;
	return *marks;
}