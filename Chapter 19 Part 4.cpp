
#include <iostream>

using namespace std;

int boost_speed(int* speed);

int main()
{
	int speed;
	cout << "Enter current speed: ";
	cin >> speed;
	if (speed < 40)
	{
		boost_speed(&speed);
		cout << "Speed too slow. Increasing to safe speed by 20 to " << speed;
	}
}

int boost_speed(int* speed)
{
	*speed = *speed + 20;
	return *speed;
}
