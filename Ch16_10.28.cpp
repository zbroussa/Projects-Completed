// Ch16_10.28.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int readings_count = 0;
int total_steps=0;
int total_fee = 0;
int building_min = -2;
int building_max = 10;
int min_floor = 0, max_floor = 0, invalid_moves = 0;

int main()
{
	//Temperature Category
	int temp_c;
	cout << "Enter the temperature in Celcius: ";
	cin >> temp_c;

	if (temp_c < 15)
	{
		cout << "Cold\n";
	}
	else if (temp_c >= 15 && temp_c <= 29) 
	{
		cout << "Warm\n";
	}
	if(temp_c >= 30)
	{
		cout << "Hot\n";
	}
	readings_count++;
	cout << "Readings: " << readings_count;
	cout << " \n";

	//Vowel or Consonant
	char letter;
	cout << "Enter a letter: ";
	cin >> letter;

	if (letter >= 'a' && letter <= 'z')
	{
		switch (letter)
		{
			case 'a':
			case 'e':
			case 'i':
			case 'o':
			case 'u':
			{
				cout << "Vowel\n";
				break;
			}

			default:
			{
				cout << "Consonant\n";
				break;
			}
		}
	}
	else
	{
		cout << "Invalid\n";
	}

	//7-Day Step Counter
	int day=1;
	int average, steps; 

	while (day <= 7)
	{
		cout << "Enter for the steps for day " << day << ": ";
		cin >> steps;
		total_steps = total_steps + steps;
		day++;
	}
	average = total_steps / 7;
	cout << "Total steps: " << total_steps << endl;
	cout << "Average steps: " << average << endl;

	//Library Late Fee
	int books, days_late; 
	int fee; 

	cout << "How many books returned: "; 
	cin >> books;  

	for (int i =1; i <= books; i++) 
	{
		cout << "How many days late was the book: ";
		cin >> days_late; 
		  
		if (days_late <= 5) 
		{ 
			fee = days_late * 1; 
		}
		else if (days_late >= 6 || days_late <= 10) 
		{
			fee = days_late * 2; 
		}
		if (days_late > 10) 
		{
			fee = days_late * 5; 
		}


		total_fee = total_fee + fee;   
	}
	cout << "Total Fee is: " << total_fee << endl;

	//Elevator Movement Tracker
	int current_floor = 0;
	char option; 

	cout << "Use the elevator? (U - Go up one floor, D - go down one floor, S - stay on same floor, Q - quit): ";
	cin >> option;

	while (tolower(option != 'q'))
	{
		if (tolower(option == 'u'))
		{
			current_floor += 1;
			if (current_floor > 10)
			{
				cout << "Inalid, you have reached top floor.\n";
				current_floor = 10;
				invalid_moves++;
			}
		}
		else if (tolower(option == 'd'))
		{
			current_floor -= 1;
			if (current_floor < -2)
			{
				cout << "Invalid, you have reached the basement.\n";
				current_floor = -2;
				invalid_moves++;
			}
		}
		else if (tolower(option == 's'))
		{
			cout << "Staying on current floor\n";
		}
		cout << "You are on " << current_floor << " floor. Would you like to make another selection: ";
		cin >> option;
	}
	cout << "Total Invalid moves: " << invalid_moves; 
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
