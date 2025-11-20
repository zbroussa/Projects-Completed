// ClassAct_11.4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
float calculate_bill(int units);
float usd_to_cyn(float usd);
float usd_to_zar(float usd);
bool strong_code(int code);
float apply_discount(float price);
float calculate_gross(int adults, int children);
float calculate_tax(float gross);
float calculate_net(float gross, float tax);

int main()
{
	//Bill Calculator
	int user_units;
	cout << "Enter the units used: ";
	cin >> user_units;
	double total = calculate_bill(user_units); 

	cout << "The total is " << total << endl;
	cout << " \n";

	//Currency Converter
	char country;
	float amount; 
	cout << "How much money would you like to convert in USD: ";
	cin >> amount;
	cout << "Which currency would you like to convert it to. R for South African Rand or Y for Chinese Yuan: ";
	cin >> country;

	if (country == tolower('y'))
	{
		float convert = usd_to_cyn(amount);
		cout << "The conversion from USD to CYN is Y" << convert << endl;
	}
	else if (country == tolower('r'))
	{
		float convert = usd_to_zar(amount);
		cout << "The conversion from USD to ZAR is R" << convert << endl;
	}
	else
	{
		cout << "Incorrect input, try again." << endl;
	}

	cout << " \n";

	//Locker Code
	int test_code;
	cout << "Enter your code to be checked: ";
	cin >> test_code;
	int pass = strong_code(test_code);

	if (pass == 1)
	{
		cout << "Strong password" << endl;
	}
	else if (pass == 0)
	{
		cout << "Not strong enough." << endl;
	}
	cout << " \n";

	//Discount 
	int user_price;
	cout << "Enter your price: ";
	cin >> user_price;
	int final_price = apply_discount(user_price);
	cout << "The final price after discounts is " << final_price << endl;
	cout << " \n";

	//Moive Revenue
	int adults, children;
	cout << "How many adult and children ticket sales were there: ";
	cin >> adults >> children;
	float total_gross = calculate_gross(adults, children);
	float tax = calculate_tax(total_gross);
	float total_net = calculate_net(total_gross, tax);

	cout << "The gorss was " << total_gross << endl;
	cout << "The tax was " << tax << endl;
	cout << "The total net for the day was " << total_net << endl; 
}

float calculate_bill(int units)
{
	double rate;
	if (units>=0 && units<= 100) 
	{
		rate = 1.50;
	}
	else if (units >= 101 && units <= 300)
	{
		rate = 2.00;
	}
	else if (units >= 301 && units <= 500)
	{
		rate = 3.00;
	}
	else
	{
		rate = 5.00;
	}
	
	double bill = rate * units;
	return bill;
}

float usd_to_cyn(float usd)
{
	float cyn_convert = usd * 7.25;  
	return cyn_convert;
}

float usd_to_zar(float usd)
{
	float zar_convert = usd * 18.30;
	return zar_convert;
}

bool strong_code(int code)
{
	int sum = 0;
	int first;
	int last = code % 10;
	while (code > 0)
	{
		int digit = code % 10;
		sum += digit;
		first= code;
		code = code / 10;
	}
	int even_odd = sum % 2;
	if (even_odd == 0 && first != last)
	{
		return 1;
	}
	else
	{
		return 0;
	}

}

float apply_discount(float price)
{
	double discount;
	float total_sale;
	if (price <= 100)
	{
		discount = 0;
	}
	else if (price >= 101 && price <= 500)
	{
		discount = .10;
	}
	else if (price >= 501 && price <= 1000)
	{
		discount = .20;
	}
	else if (price > 1000)
	{
		discount = .30;
	}
	int dis_price = price - (price * discount / 10);
	return dis_price;
}

float calculate_gross(int adults, int children)
{
	int gross = (adults * 12) + (children * 8);
	return gross;
}
float calculate_tax(float gross)
{
	double total_tax = gross * .20;
	return total_tax;
}
float calculate_net(float gross, float tax)
{
	double net = gross - tax;
	return net;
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
