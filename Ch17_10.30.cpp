// Ch17_10.30.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int sq_number(int number);
int sum_of_digits(int digit);
int max_of_nums(int a, int b);
int check_even_odd(int num_z);
int check_pos_neg(int num_d);
int find_sum(int first_num, int sec_num);
int find_product(int first_num, int sec_num);
int find_smallest(int num_j, int num_k, int num_l);
int find_largest(int num_j, int num_k, int num_l);
int cal_total(int mark1, int mark2, int mark3);
int cal_average(int total, int subjects);
int cal_perimeter(int length, int width);
int cal_area(int length, int width);

int main()
{
    //Square Number
    int input;

    cout << "Enter a number you want to squre: ";
    cin >> input;
    int sq_value = sq_number(input);

    cout << "The square of " << input << " is: " << sq_value << endl;
    cout << " \n";

    //Sum of Digits
    int user_digit;

    cout << "Enter a number: ";
    cin >> user_digit;
    int digit_sum = sum_of_digits(user_digit);

    cout << "The sum of the numbers are: " << digit_sum << endl;
    cout << " \n";

    //Maximum of 2 numbers
    int input_x, input_y;
    cout << "Enter two numbers: ";
    cin >> input_x >> input_y;
    int larger = max_of_nums(input_x, input_y);

    cout << "The larger number is: " << larger << endl;
    cout << " \n";

    //Even || Odd and Positive || Negative
    int user_input;
    cout << "Enter your number: ";
    cin >> user_input;

    //Checking even vs. odd
    if (check_even_odd(user_input) == 1)
    {
        cout << "The number is even.\n";
    }
    else
    {
        cout << "The number is odd.\n";
    }

    //checking positive vs. negative
    if (check_pos_neg(user_input) == 1)
    {
        cout << "The number is positive.\n";
    }
    else
    {
        cout << "The number is negative.\n";
    }
    cout << " \n";

    //Sum and Product
    int num_one, num_two;
    cout << "Enter two integers: ";
    cin >> num_one >> num_two;

    int total_sum = find_sum(num_one, num_two);
    int total_prod = find_product(num_one, num_two);

    cout << "Sum = " << total_sum << endl;
    cout << "Product = " << total_prod << endl;
    cout << " \n";

    //Smallest and Largest of 3
    int num1, num2, num3;
    cout << "Enter 3 numbers: ";
    cin >> num1 >> num2 >> num3;

    int smallest = find_smallest(num1, num2, num3);
    int largest = find_largest(num1, num2, num3);

    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;
    cout << " \n";

    //total and average marks
    int sub1, sub2, sub3;
    cout << "Enter the marks of 3 subjects: ";
    cin >> sub1 >> sub2 >> sub3;

    int total_marks = cal_total(sub1, sub2, sub3);
    int average_marks = cal_average(total_marks, 3);

    cout << "Total Marks = " << total_marks << endl;
    cout << "Average Marks = " << average_marks << endl;
    cout << " \n";

    //Perimeter and Area
    int rectangle_leng, rectangle_width;
    cout << "Enter length and width of the rectangle: ";
    cin >> rectangle_leng>> rectangle_width;

    int perimeter = cal_perimeter(rectangle_leng, rectangle_width);
    int area = cal_area(rectangle_leng, rectangle_width);

    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;

}

int sq_number(int number)
{
    int result = number * number;
    return result;  
}

int sum_of_digits(int digit)
{ 
    int d_sum = 0;
    while (digit > 0)
    {
        int num = digit % 10;
        d_sum += num;
        digit = digit / 10;
    }
    return d_sum;
}

int max_of_nums(int a, int b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b; 
    }
}

int check_even_odd(int num_z) 
{
    if (num_z % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int check_pos_neg(int num_d)
{
    if (num_d >= 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int find_sum(int first_num, int sec_num) 
{
    return first_num + sec_num;
}
int find_product(int first_num, int sec_num)  
{
    return first_num * sec_num;
}

int find_smallest(int num_j, int num_k, int num_l)
{
    int small = num_j;
    if (num_k < small)
        small = num_k;
    if (num_l < small)
        small = num_l;
    return small;
}
int find_largest(int num_j, int num_k, int num_l)
{
    int large = num_l;
    if (num_k > large)
        large = num_k;
    if (num_j > large)
        large = num_j;
    return large;
}

int cal_total(int mark1, int mark2, int mark3)
{
    return mark1 + mark2 + mark3;
}
int cal_average(int total, int subjects)
{
    return total / subjects;
}

int cal_perimeter(int length, int width)
{
    return 2 * (length + width);
}
int cal_area(int length, int width)
{
    return length * width; 
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu
