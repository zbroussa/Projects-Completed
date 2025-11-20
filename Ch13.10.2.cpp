// Ch13.10.2.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    //Multiplication Table
    int row = 1;
    while (row <= 5)
    {
        int column = 1;
        while (column <= 5)
        {
            cout << row * column << "\t";
            column = column + 1; 
        }
        cout << endl;
        row = row + 1;
    }
    cout << " \n";

    //Triangle of Stars
    int s_row = 1; // s_row for star row
    while (s_row <= 4)
    {
        int s_column = 1;
        while (s_column <= s_row)
        {
            cout << "*";
            s_column = s_column + 1; 
        }
        cout << endl;
        s_row = s_row + 1;
    }
    cout << " \n";

    //Phone Pin
    char play_again;

    do
    {
        int pin = 4321; 
        int entered_pin; 
        do
        {
            cout << "Phone locked. Enter the 4-digit PIN.\n";
            cout << "Pin: ";
            cin >> entered_pin; 
            if (entered_pin != pin)
            {
                cout << "Wrong, try again\n";
            }

        } while (entered_pin != pin);
        
        cout << "Corret pin entered. Phone unlocked.\n";
        cout << "Lock phone and try again? (y/n):";
        cin >> play_again;

    } while (play_again == tolower('y'));

    cout << "Goodbye!\n";

    //Resturant Tip
    char again;
    double total;

    do
    {
        double bill; 
        int tip, tip_percent; 
        do 
        {
            cout << "Please enter you bill amount:";
            cin >> bill; 

            if (bill <= 0)
            {
                cout << "Invalid amount, please enter a value greate than 0.\n";
            }
        } while (bill <= 0);

        do
        {
            cout << "Enter tip amount. Please only do 10, 15, or 20 ";
            cin >> tip_percent; 

            if (tip_percent != 10 && tip_percent != 15 && tip_percent != 20)
            {
                cout << "Invalid, please choose one of the percents presented.\n";
            }
        } while (tip_percent != 10 && tip_percent != 15 && tip_percent != 20);
        
        double tip = bill * tip_percent / 100;
        total = bill + tip;

        cout << "Tip:   $" << tip << "\n";
        cout << "Total: $" << total << "\n";

        cout << "Calculate anouth bill? (y/n): ";
        cin >> again;

    } while (again == tolower('y'));
    cout << "Goodbye.\n";
    
    //Budgeted Shopping
    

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
