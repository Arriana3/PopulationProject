//File name- Mod5-Loops&Files.cpp : 
//

#include <iostream>
using namespace std;
int main()
{
	double Start, increase, Days, size, Change, rate;

	cout << "What is the starting number of organisims? " << endl;
	cin >> Start;
	if (Start < 2)
	{
		cout << "The starting number must be at least 2. try again: \n";
		cin >> Start;
	}
	cout << "At what rate are they incresing? (as a percent) \n";
	cin >> increase;
	if( increase < 0)
	{
		cout << "The rate of increase must be a positive number. try again: \n";
		cin >> increase;
	}

	cout << "How many days have past? \n";
	cin >> Days;
	if (Days < 1)
	{
		cout << "The number of days must be at least 1. try again: \n";
		cin >> Days;
	}


    rate = increase / 100;
	
	
	for (int day = 1; day <= Days; ++day)
	{
		cout << "On day " << day << " the population was " << Start << endl;
		Start += Start * rate;

	}
	return 0;
}