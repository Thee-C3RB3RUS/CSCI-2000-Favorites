
#include <iostream>

using namespace std;

void swap_number(int* first_num, int* second_num);

int main()
{
	int first_num = 10, second_num = 20;
	cout << "Numbers before switch: " << '\t' << first_num << '\t' << second_num << endl;
	swap_number(&first_num, &second_num);
	cout << "Numbers after switch: " << '\t' << first_num << '\t' << second_num << endl;

}

void swap_number(int* first_num, int* second_num)
{
	*first_num = 20, * second_num = 10;
}

