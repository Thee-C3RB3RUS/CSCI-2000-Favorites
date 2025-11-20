
#include <iostream>

using namespace std;

int recharge(int option_amt);
float compute_fare(int start_zone, int end_zone, int start_hour, int end_hour);

void main_menu();

int option_amt = 0, user_input = 0;

float balance = 0;

bool in_trip = false, prev_trip = false;

int main()
{
	int user_input, option_amt;
	do
	{
		main_menu();
		cin >> user_input;
		switch (user_input)
		{
			case 1:
				do
				{
					cout << "Enter recharge amount: ";
					cin >> option_amt;
					if (option_amt <= 0)
					{
						cout << "Invalid amount! Please try again." << endl;
					}
					else
					{
						balance = recharge(option_amt);
						cout << "Recharge successful. New balance: $" << balance << endl << endl;

					}
				} while (option_amt <= 0);
				break;
			case 2:
				int start_zone, start_hour;
				if (in_trip == false)
				{
					do
					{
						cout << "Enter starting zone (1-3): ";
						cin >> start_zone;
						if (start_zone < 1 || start_zone > 3)
						{
							cout << "Invalid start zone." << endl;
						}
					} while (start_zone < 1 || start_zone > 3);
					do
					{
						cout << "Enter start hour (0-23): ";
						cin >> start_hour;
						if (start_hour < 0 || start_hour > 23)
						{
							cout << "Invalid start hour." << endl;
						}
					} while (start_hour < 0 || start_hour > 23);
					cout << "Tap-In Successful";
					in_trip = true;
				}
				else
				{
					cout << "You are already in a trip! Please tap out first." << endl << endl;
				}
				break;
			case 3:
				int end_zone, end_hour;
				if (in_trip == false)
				{
					if (balance >= 6)
					{
						cout << "Penalty charged: $6.00";
						balance = balance - 6;
					}
					else
					{
						cout << "Insufficient balance to pay penalty. Please recharge." << endl << endl;
					}
				}
				else
				{
					do
					{
						cout << "Enter ending zone (1-3): ";
						cin >> end_zone;
						if (end_zone < 1 || end_zone > 3)
						{
							cout << "Invalid end zone." << endl;
						}
					} while (end_zone < 1 || end_zone > 3);
					do
					{
						cout << "Enter end hour (0-23): ";
						cin >> end_hour;
						if (end_hour < 0 || end_hour > 23)
						{
							cout << "Invalid end hour." << endl;
						}
					} while (end_hour < 0 || end_hour > 23);
				}
				cout << "Tap-Out Successful";
				balance = balance - compute_fare(start_zone, end_zone, start_hour, end_hour);
				prev_trip = true;
				cout << "Remaining Balance: $" << balance << endl << endl;
				break;
			case 4:
				cout << "Your current balance is: $" << balance << endl << endl;
				break;
			case 5:
				if (prev_trip == false)
				{
					cout << "No previous trip found" << endl << endl;
				}
				else
				{
					cout << "Last Trip Summary" << endl
						<< "=================" << endl
						<< "Start Zone: " << start_zone << endl	
						<< "End Zone: " << end_zone << endl
						<< "Start Hour: " << start_hour << endl
						<< "End Hour: " << end_hour << endl
						<< "Fare Paid: $" << compute_fare(start_zone, end_zone, start_hour, end_hour) << endl <<endl;
				}
				break;
			case 6:
				float *ptr_balance = &balance;
				bool *ptr_in_trip = &in_trip;
				int *ptr_start_zone = &start_zone;
				int *ptr_end_zone = &end_zone;
				cout << "balance @ " << &balance << balance << endl
					<< "in_trip @ " << &in_trip << in_trip << endl
					<< "start_zone @ " << &start_zone << start_zone << endl
					<< "end_zone @ " << &end_zone << end_zone << endl;
				break;
		}
	} while (user_input != 7);
}

void main_menu()
{
	cout << "=== SMART TRANSIT CARD ===" << endl
		<< "1)Recharge" << endl
		<< "2)Tap-In" << endl
		<< "3)Tap-Out" << endl
		<< "4)Show Balance" << endl
		<< "5)Show Last Trip" << endl
		<< "6)Admin/Debug" << endl
		<< "7)Exit" << endl
		<< "Choose: ";
}

int recharge(int option_amt)
{
	balance = balance + option_amt;
	return balance;
}

float compute_fare(int start_zone, int end_zone, int start_hour, int end_hour)
{
	float base_fare = 2.5, total_fare;
	if ((start_hour >= 7 && start_hour <= 9) || (end_hour >= 7 && end_hour <= 9) || (start_hour >= 17 && start_hour <= 19) || (end_hour >= 17 && end_hour <= 19))
	{
		base_fare = base_fare + 1.25;
	}
	if (start_zone != end_zone)
	{
		base_fare = base_fare + 1.75;
	}
	total_fare = base_fare;
	return total_fare;
}