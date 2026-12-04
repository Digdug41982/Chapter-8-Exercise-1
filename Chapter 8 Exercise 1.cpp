// Chapter 8 Exercise 1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int countPerfect(int score[], int size);

int main()
{
    const int SIZE = 20;
	int scores[SIZE]{};
	int numScores;

	cout << "How many scores do you want to enter? ";
	cin >> numScores;

	while (numScores < 1 || numScores > 20)
	{
		cout << "Please enter a number between 1 and 20: ";
		cin >> numScores;
	}
	for (int i = 0; i < numScores; i++)
	{
		cout << "Enter score " << (i + 1) << ": ";
		cin >> scores[i];

		while (scores[i] < 0 || scores[i] > 100)
		{
			cout << "Please enter a score between 0 and 100: ";
			cin >> scores[i];
		}
	}
	cout << "The number of perfect scores is: " << countPerfect(scores, numScores) << endl;
	return 0;
}

int countPerfect(int score[], int size)
{
	int cout = 0;
	for (int i = 0; i < size; i++)
	{
		if (score[i] == 100)
		{
			cout++;
		}
	}
	return cout;
}
