
#include <iostream>

using namespace std;

int even_odd_check(int user_input);
int pos_neg_check(int user_input);

int main()
{
	int user_input;
	cout << " Enter an integer: ";
	cin >> user_input;
	if (even_odd_check(user_input))
	{
		cout << user_input << " is Odd" << endl;
	}
	else
	{
		cout << user_input << " is Even" << endl;
	}
	if (pos_neg_check(user_input))
	{
		cout << user_input << " is Negative";
	}
	else
	{
		cout << user_input << " is Positive";
	}
	
}

int even_odd_check(int user_input)
{
	if ( user_input % 2 == 0)
	{
		return 0;
	}
	else
	{
		return 1;
	}
}
int pos_neg_check(int user_input)
{
	if (user_input >= 0)
	{
		return 0;
	}
	else
	{
		return 1;
	}
}

