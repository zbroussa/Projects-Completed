// Ch12_9.30.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    //ATM Pin
    int pin;
    cout << "Please enter your pin number: ";
    cin >> pin;

    while (pin != 1234)
    {
        cout << "Wrong pin number!\n";
        cout << "Please enter pin again: ";
        cin >> pin;
    }

    cout << "Access Granted";
    cout << " \n"; //For spacing between the practices

    //Secret code
    int code;

    do
    {
        cout << "Please enter the secret code: ";
        cin >> code;
    } while (code != 1234);

    cout << "Access Granted\n";
    cout << " \n";

    //Positive number checker
    int number;

    do
    {
        cout << "Please enter a positive numeber: ";
        cin >> number;
    } while (number <= 0);

    cout << "Thank you!";
    cout << " \n";

    //Add until 0
    int add;
    int sum = 0;

    do
    {
        cout << "Enter a number (0 to stop): ";
        cin >> add;
        sum = sum + add;
    } while (add != 0);

    cout << "Total sum = " << sum;
    cout << " \n";

    //Smart Home Lights
    int light = 0; 
    int choice;

    do
    {
        cout << "==== Light Control Menu ====\n";
        cout << "Enter your choice (1-4)\n";
        cout << "1. Turn ON the lights\n";
        cout << "2. Turn OFF the lights\n";
        cout << "3. Show laight status\n";
        cout << "4. Exit\n";
        cin >> choice;

        switch (choice)
        {
        case 1:
            if (light == 0)
            {
                light = 1;
                cout << "Light ON\n";
            }
            else
            {
                cout << "Light is already ON.\n";
            }
            break;

        case 2:
            if (light == 1)
            {
                light = 0;
                cout << "Light OFF\n";
            }
            else
            {
                cout << "LIght is already OFF\n";
            }
            break;

        case 3:
            if (light == 1)
            {
                cout << "Light is ON.\n";
            }
            else
            {
                cout << "Light is OFF.\n";
            }
            break;

        case 4:
            cout << "Exiting program.\n";
            break;

            default:
        cout << "Invalid choice, try again";

        }
        

    } while (choice != 4);
    cout << "\n";

    //ATM Simulation
    int balance = 1000;
    int atm_choice;
    int amount;

    do
    {
        cout << "==== ATM Menu ====\n";
        cout << "Enter your choice (1-4)\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Check Balance\n";
        cout << "4. Exit\n";
        cin >> atm_choice; 

        switch (atm_choice) 
        {
        case 1:
            cout << "How much would you like to deposit: ";
            cin >> amount; 
            if (amount > 0)
            {
                cout << "Successfully added.\n";
                balance = balance + amount;
            }
            else
            {
                cout << "Error, try again\n";
            }
            break;

        case 2:
            cout << "How much would you like to withdraw: ";
            cin >> amount;
            if (amount > 0)
            {
                cout << "Successfully withdrawn.\n";
                balance = balance - amount; 
            }
            else if (amount <= 0)
            {
                cout << "Error, try again.\n";
            }
            else if (amount > balance)
            {
                cout << "Insufficient balance!\n";
            }
            break;

        case 3:
            cout << "Current Balance: $" << balance << " \n";
            break;

        case 4:
            cout << "Thank you for using ATM... Exiting\n";
            break;

        default: 
            cout << "Invalid choice, try again";
        }

    } while (atm_choice != 4); 
    cout << "\n";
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
