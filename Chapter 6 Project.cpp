// Chapter 6 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

//Named global constants
const int MIN_FAHRENHEIT = 0;   // Minimum Fahrenheit value
const int MAX_FAHRENHEIT = 20; // Maximum Fahrenheit value

//Function to convert Fahrenheit to Celsius
double getCelsius(int fahrenheit); 

int main()
{
    double celsius;
    //Display table title 
	cout << "Celsius Temperature Table" << endl;

    //Display column headers
	cout << setw(12) << "Fahrenheit" << setw(12) << "Celsius" << endl;
	cout << "--------------------------------" << endl;

	//Loop through Fahrenheit values
	for (int f= MIN_FAHRENHEIT; f <= MAX_FAHRENHEIT; f++)
	{
		//Get Celsius equivalent
		celsius = getCelsius(f);
		//Display Fahrenheit and Celsius values
		cout << setw(12) << f << setw(12) << fixed << setprecision(1) << celsius << endl;
	}
	return 0;
}

double getCelsius(int fahrenheit)
{
	return (5.0 / 9.0) * (fahrenheit - 32);
}

