// Chapter 6 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//Function prototypes
double getScore();
bool isLower(double num1, double num2);
bool isHigher(double num1, double num2);
double calcAverage(double total, double minScore, double maxScore);

int main()
{
	double score, total = 0.0;
	double minScore, maxScore;

	//Get the first score
	score = getScore();
	minScore = score;
	maxScore = score;
	total += score;

	//Get remaining four judge scores
	for (int i=1; i < 5; i++)
	{
		score = getScore();
		total += score;
		if (isLower(score, minScore))
			minScore = score;
		if (isHigher(score, maxScore))
			maxScore = score;
	}

	//Calculate and display average score
	double average = calcAverage(total, minScore, maxScore);

	cout << fixed << setprecision(1);
	cout << "The average score is: " << average << endl;

	return 0;
}

double getScore()
{
	double score;
	cout << "Enter judge's score (0-10): ";
	cin >> score;
	
	//Validate input
	while (score < 0.0 || score > 10.0)
	{
		cout << "Invalid score. Please enter a score between 0 and 10: ";
		cin >> score;
	}
	return score;
}

bool isLower(double num1, double num2)
{
	return num1 <= num2;
}

bool isHigher(double num1, double num2)
{
	return num1 >= num2;
}

double calcAverage(double total, double minScore, double maxScore)
{
	return (total - minScore - maxScore) / 3.0;
}