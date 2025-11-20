// Ch19_11.18.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
void swap(int* first, int* second);
void update_marks(int* marks);
void apply_discount(double* price); 
void boost_speed(int* speed);
void update_highest(int* highest, int* new_reading);
void update_fuel(int* fuel, int wind_speed);
void irrigation_control(int* moisture, int sunlight, int hours_since_water, int* water_limit);

int main()
{
	//Number Swap
	int first_num = 10;
	int second_num = 20;
	swap(&first_num, &second_num);
	cout << "First number = " << first_num << ", second number = " << second_num;
	cout << " " << endl;

	//Updated Marks
	int initial_marks = 72;
	cout << "Marks = " << initial_marks << endl;

	update_marks(&initial_marks);

	cout << "Updated Marks = " << initial_marks << endl; 
	cout << " \n";

	//Applying Discount
	double product_price = 450.0;
	cout << "Original Price = " << product_price << endl;

	apply_discount(&product_price);
	 
	cout << "Final Price = " << product_price << endl;  
	cout << " \n";

	//Robot Speed
	int robot_speed = 30;
	cout << "Original Speed = " << robot_speed << endl;

	boost_speed(&robot_speed);

	cout << "Updated Speed = " << robot_speed;
	cout << " \n ";

	//Highest Temps
	int initial_temp = 37;
	int highest = 35;

	update_highest(&highest, &initial_temp);

	cout <<"Highest Temperature = " << highest << endl;
	cout << " \n";

	//Fuel Usage
	int drone_fuel = 100;
	int wind_speed;
	cout << "Enter wind speed: ";
	cin >> wind_speed;

	update_fuel(&drone_fuel, wind_speed);

	cout << "Remaing Fuel = " << drone_fuel << endl;
	cout << " \n";

	//Irrigation Farm
	int soil_moist = 35;
	int sun = 75;
	int hours_since_water = 9;
	int limit = 100;

	irrigation_control(&soil_moist, sun, hours_since_water, &limit);

	cout << "Final Moisture = " << soil_moist << endl;
	cout << "Remaining Water Limit = " << limit << endl;

}

void swap(int* first, int* second)
{
	int temp;
	temp = *first;  
	*first = *second;
	*second = temp; 
}

void update_marks(int* marks)
{
	*marks = *marks + 5;
}

void apply_discount(double* price)
{
	*price = *price - (*price * 0.10);
}

void boost_speed(int* speed)
{
	if (*speed < 40)
	{
		*speed = *speed + 20;
	}
	else
	{
		*speed;
	}
}

void update_highest(int* highest, int* new_reading)
{
	if (*new_reading > *highest)
	{
		*highest = *new_reading;
	}
	else
	{
		*highest; 
	}
}

void update_fuel(int* fuel, int wind_speed)
{
	if (wind_speed < 20)
	{
		*fuel = *fuel - (*fuel * 0.05);
	}
	else if (wind_speed >= 20 && wind_speed <= 40)
	{
		*fuel = *fuel - (*fuel * 0.10); 
	}
	else if(wind_speed > 40)
	{
		*fuel = *fuel - (*fuel * 0.15);
	}
}

void irrigation_control(int* moisture, int sunlight, int hours_since_water, int* water_limit)
{
	if (*moisture < 25 && sunlight > 70 && hours_since_water > 8)
	{
		*moisture = *moisture + 25;
		*water_limit = *water_limit - 20;
		cout << "Emergenvy Irrigation activated." << endl;
	}
	else if (*moisture >= 25 && *moisture < 40 && sunlight > 50)
	{
		*moisture = *moisture +(*moisture * 0.15);
		*water_limit = *water_limit - 10;
	}
	else if (*moisture >= 40 && *moisture < 60)
	{
		*moisture = *moisture +(*moisture * 0.05);
		*water_limit = *water_limit - 5;
	}
	else if (*moisture > 60 && sunlight < 40)
	{
		*moisture = *moisture -(*moisture * 0.10); 
	}
	else if (*moisture > 80)
	{
		*moisture = 80;
		cout << "Warning: Over-watering prevented.\n";
	}
	else if (*water_limit < 20)
	{
		cout << "Water limit too low, irrigation skipped.\n";
	}
}