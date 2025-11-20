// Ch18_11.6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    //Address Display
    int number_1 = 5;
    int number_2 = 9;
    int* first_pointer = nullptr;
    int* second_pointer = nullptr;
    first_pointer = &number_1;
    second_pointer = &number_2;

    cout << "Value of number 1: " << number_1 << endl;
    cout << "Address of number 1 (&1): " << &number_1 << endl;
    cout << "Pointer first pointer stores: " << first_pointer << endl;
    cout << "Value at address (*first_pointer): " << *first_pointer << endl << endl;
    cout << "Value of number 2: " << number_2 << endl; 
    cout << "Address of number 2 (&2): " << &number_2 << endl; 
    cout << "Pointer sceond pointer stores: " << second_pointer << endl;
    cout << "Value at address (*first_pointer): " << *second_pointer << endl;  
    cout << " \n";
    
    //Changing value using pointer
    int x_num; 
    x_num = 25; 
    int* third_pointer = nullptr;
    third_pointer = &x_num;
    *third_pointer = 100;

    cout << "New value of number: " << x_num << endl; 
    cout << " \n";

    //Print Value, address, and derefernce
    int variable_a = 25;
    int* x_pointer = nullptr;
    x_pointer = &variable_a;
    
    cout << "Value: " << variable_a << endl;
    cout << "Address (&number): " << &variable_a << endl;
    cout << "Pointer: " << x_pointer << endl;
    cout << "Value via pointer: " << *x_pointer << endl;
    cout << "\n";

    //Compare Two variables
    int vari_x = 25;
    int vari_y = 35;
    int* ptr1 = nullptr;
    int* ptr2 = nullptr;
    ptr1 = &vari_x;
    ptr2 = &vari_y;

    if (*ptr1 < *ptr2)
    {
        cout << *ptr2 << " is greater\n";
    }
    else
    {
        cout << *ptr1 << " is greater\n";
    }
    cout << "\n";

    //Swap two numbers
    int vari_a = 5;
    int vari_b = 10;
    int* ptr4 = &vari_a; 
    int* ptr5 = &vari_b;

    cout << "Number 1 before the swap: " << *ptr4 << endl;
    cout << "Number 2 before the swap: " << *ptr5 << endl;

    ptr4 = &vari_b;
    ptr5 = &vari_a;

    cout << "Number 1 after the sawp: " << *ptr4 << endl;
    cout << "Number 2 after the swap: " << *ptr5 << endl; 
    cout << "\n";

    //Sum of 2 numbers
    int value2 = 20;
    int value3 = 25;
    int* point_y = &value2; 
    int* point_z = &value3; 
    int value = *point_y + *point_z;

    cout << "Sum: " << value << endl;
    cout << "\n";

    //Incremenr until target
    int count = 0;
    int* point_count = &count; 
    int target;

    cout << "Enter target (>=0): ";
    cin >> target;

    while (*point_count < target)
    {
        (*point_count)++;
        cout << *point_count << endl; 
    }
    cout << "reached target: " << *point_count;
    cout << "\n";

    //Check even or odd
    int num_check;
    int* point_check = &num_check;

    cout << "Enter the number you want to check: ";
    cin >> num_check;

    if (*point_check % 2 == 0)
    {
        cout << *point_check << " is even";
    }
    else
    {
        cout << *point_check << " is odd";
    }
    cout << "\n"; 

    //Calculator
    int num_c, num_d;
    int* point_c = &num_c;
    int* point_d = &num_d;
    char choice;
    double total;

    cout << "Enter 2 numbers: ";
    cin >> num_c >> num_d;
    cout << "Enter operator (+,-,*,/): ";
    cin >> choice;

    switch (choice)
    {
    case '+':
        total = *point_c + *point_d;
        break;

    case '-':
        total = *point_c - *point_d;
        break;

    case '*':
        total = (*point_c) * (*point_d);
        break;

    case '/':
        total = (*point_c) / (*point_d);
        break;

    default:
        cout << "Invalid input.";
        break;
    }

    cout << "Result: " << total << endl; 

}


