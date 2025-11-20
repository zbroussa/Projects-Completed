// Ch15_10.21.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    //Rectangle
    for (int row = 1; row <= 3; row++)
    {
        for (int column = 1; column <= 5; column++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    cout << " \n";

    //Reverse Triangle
    for (int t_row = 5; t_row >= 1; t_row--)
    {
        for (int t_column = 1; t_column <= t_row; t_column++)
        {
            cout << "*";
        }
        cout << "\n";
    }
    cout << " \n";

    //Number Patterns
    for (int n_row = 1; n_row <= 4; n_row++)
    {
        for (int n_column = 1; n_column <= n_row; n_column++)
        {
            cout << n_column << " ";
        }
        cout << "\n";
    }
    cout << "\n";

    //Multiplication Table
    for (int num1 = 1; num1 <= 5; num1++)
    {
        for (int num2 = 1; num2 <= 10; num2++)
        {
            cout << num1 * num2 << "\t";
        }
        cout << "\n";
    }
    cout << "\n";

    //Diagonal Star 
    for (int d_row = 1; d_row <= 5; d_row++)
    {
        for (int d_column = 1; d_column <= 5; d_column++)
        {
            if (d_row == d_column || d_row + d_column == 6)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }
        cout << "\n";
    }
    cout << "\n";

    //Chocolate Factory

    int total_rows, total_columns;
    cout << "Enter number of rows: ";
    cin >> total_rows;
    cout << "Enter number of columns: ";
    cin >> total_columns;

    int dark_count = 0;
    int milk_count = 0;
    int white_count= 0;

    for (int choco_row = 1; choco_row <= total_rows; choco_row++)
    {
        for (int choco_column = 1; choco_column <= total_columns; choco_column++)
        {
            if (choco_column % 2 == 0)
            {
                cout << "D ";
                dark_count++;
            }
            else if (choco_row % 2 == 0)
            {
                cout << "M ";
                milk_count++;
            }
            else
            {
                cout << "W ";
                white_count++;
            }
        }
        cout << "\n";
    }

    int total_chocolates = dark_count + milk_count + white_count;

    cout << "\n---Summary---\n";
    cout << "Dark Chocolate:   " << dark_count << "\n";
    cout << "Milk Chocolate:   " << milk_count << "\n"; 
    cout << "White Chocoalte:  " << white_count << "\n"; 
    cout << "Total Chocolates: " << total_chocolates << "\n";

    cout << "\n";

    //Parking Lot Map

    const int total_row = 3;
    const int total_column = 3;

    int regular_rate,ev_rate, handicap_rate; 
    cout << "Parking lot Map\n";
    cout << "Enter the rates (regular ev handicap): ";
    cin >> regular_rate >> ev_rate >> handicap_rate;

    cout << "Enter 4 occupied spots(row col):\n";
    int occ_row1, occ_col1, occ_row2, occ_col2;
    int occ_row3, occ_col3, occ_row4, occ_col4;
    cin >> occ_row1 >> occ_col1;
    cin >> occ_row2 >> occ_col2;
    cin >> occ_row3 >> occ_col3;
    cin >> occ_row4 >> occ_col4;

    int total_ev = 0, total_handicap = 0, total_regular = 0;
    int occ_ev = 0, occ_handicap = 0, occ_regular = 0;
    long long total_revenue = 0;

    cout << "\nlegend: e=ev h=handicap x=occupied .=free\n\n";

    for (int current_row = 1; current_row <= total_row; current_row++)
    {
        for (int current_col = 1; current_col <= total_column; current_col++)
        {
            char spot_type;
            if (current_col == 3)
            {
                spot_type = 'e';
                total_ev++;
            }
            else if (current_row == 1)
            {
                spot_type = 'h';
                total_handicap++;
            }
            else
            {
                spot_type = '.';
                total_regular++;
            }

            bool is_occipied =
                (current_row == occ_row1 && current_col == occ_col1) ||
                (current_row == occ_row2 && current_col == occ_col2) ||
                (current_row == occ_row3 && current_col == occ_col3) ||
                (current_row == occ_row4 && current_col == occ_col4);

            if (is_occipied)
            {
                cout << "x ";
                if (spot_type == 'e')
                {
                    occ_ev++;
                    total_revenue += ev_rate;
                }
                else if (spot_type == 'h')
                {
                    occ_handicap++;
                    total_revenue += handicap_rate;
                }
                else
                {
                    occ_regular++;
                    total_revenue += regular_rate;
                }
            }
            else
            {
                cout << spot_type << " ";
            }
        }
        cout << "\n";
    }

    cout << "\n--- Summary ---\n";
    cout << "ev spots: " << total_ev << " (occupied " << occ_ev << ")\n";
    cout << "handicap: " << total_handicap << " (occupied " << occ_handicap << ")\n";
    cout << "regualr : " << total_regular << " (occupied " << occ_regular << ")\n"; 
    cout << "revenue : $" << total_revenue << "\n";

    return 0;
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
