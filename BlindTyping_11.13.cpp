// BlindTyping_11.13.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <ctime>
#include <string>
using namespace std;

int count_correct_character(string sentence_type, string user_sentence, int sentence_legnth);
float calculate_percent(int correct_character, int total_character);
double typing_speed(double time, double total_character);
void debug_menu(float* time_pointer, float* accuracy_pointer);

int main()
{ 
	string goal_sen = "The quick brown fox jumps over the lazy dog.";
	double legnth = 42;
	string user_input;
	char play_again, debug;

	do
	{
		cout << "Type the following sentence as fast as you can: \n";
		cout << "\"" << goal_sen << "\"" << endl;
		cout << " " << endl;

		cout << "Press Enter when ready and start typing below...";
		cin.ignore();

		time_t start_time = time(0);

		do
		{
			getline(cin, user_input);

			if (user_input != goal_sen)
			{
				cout << "Incorrect sentence, try again " << endl;
			}
		} while (user_input != goal_sen);

		int goal_met = count_correct_character(goal_sen, user_input, legnth);
		int accuracy = calculate_percent(goal_met, legnth);

		time_t end_time = time(0);
		double total_time = difftime(end_time, start_time);

		double t_speed = typing_speed(total_time, legnth);

		cout << "Correct!\n";
		cout << "Stats: " << endl;
		cout << "Number of correct inputs: " << goal_met << endl;
		cout << "Accuracy: " << accuracy << endl;
		cout << "Time took to complete: " << total_time << endl;
		cout << "Typing speed: " << t_speed << endl;

		cout << "Do you want to see the debug menu? (y/n): ";
		cin >> debug;

		if (tolower(debug == 'y'))
		{
			cout << "Debug Menu (Read Only)" << endl;
			double* pointer_time =
			pointer_time = &total_time;

		}
		
		cout << "Do you want to play again? (Y/N): ";
		cin >> play_again;

	} while (towlower(play_again != 'n')); 

	cout << "Goodbye! Thanks for coming." << endl; 
}

int count_correct_character(string sentence_type, string user_sentence, int sentence_legnth)
{
	int correct = 0;
	int count = 0;

	while (count < sentence_legnth)
	{
		if (user_sentence == sentence_type)
		{
			correct++;
		}
		count++;
	}

	return correct;
}

float calculate_percent(int correct_character, int total_character)
{
	return correct_character / total_character; 
}

double typing_speed(double time, double total_character)
{
	return total_character / time; 
}



