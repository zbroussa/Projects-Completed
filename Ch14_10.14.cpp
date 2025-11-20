// Ch14_10.14.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
   //Print 1 ... 5
	int number;
	
	cout << "Enter N:";
	cin >> number;

	for (int i = 1; i <= number; i++)
	{
		cout << i << " ";
	}
	cout << "\n";

	//Count down
	
	for (int i = 5; i >= 1; i--)
	{
		cout << i << " ";
	}
	cout << " \n";

	//Even numbers

	for (int num = 2; num <= 10; num += 2)
	{
		cout << num << " ";
	}
	cout << " \n";

	//Sum of 1 ... N
	int total = 0; 
	int limit;

	cout << "Enter the limit: ";
	cin >> limit; 

	for (int count = 1; count <= limit; count++)
	{
		cout << "loop value " << total << " + " << count << " = ";
		total = total + count;
		cout << total << endl; 
	}
	cout << "Sum: " << total << endl;

	//Average of numbers
	int a_count;
	int a_number;
	int a_total=0;
	double average; 

	cout << "Enter your limit: ";
	cin >> a_count;

	for (int i = 1; i <= a_count; i++)
	{
		cout << "Enter the numbers you want to average: ";
		cin >> a_number; 
		a_total += a_number;   
	}
	average = (double)a_total / a_count;  
	cout << "Average = " << average << "\n";

	//Bus Capacity Compliance Monitor
	int capacity;
	int stops;

	cout << "Enter the bus capacity: ";
	cin >> capacity;
	cout << "Enter the number of stops: ";
	cin >> stops;

	int people = 0;
	int maxPeople = 0;
	int violations = 0;
	int safeCount = 0;
	int longestSafe = 0;

	cout << "Enter the passenger change at each stop (use + for boarding, - for leaving):\n";

	for (int stop = 1; stop <= stops; stop++)
	{
		int change;
		cout << "Stop " << ": ";
		cin >> change;

		people += change; 
		
		if (people < 0)
		{
			people = 0;
		}
		if (people > maxPeople)
		{
			maxPeople = people;
		}
		if (people < +capacity)
		{
			safeCount++;
			if (safeCount > longestSafe)
			{
				longestSafe = safeCount;
			}
		}
		else
		{
			violations++;
			safeCount = 0; 
		}
	}
	cout << "\n=== Trip Summary ===\n";
	cout << "Maximum occupancy: " << maxPeople << "\n";
	cout << "Number of violations: " << violations << "\n";
	cout << "Longest safe streak : " << longestSafe << "\n";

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
