// Chapter 6 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;


// Function prototypes
void getLength_Width(double& length, double& width);
double calcPerimeter(double length, double width);
double calcArea(double length, double width);
void displayProperties(double perimeter, double area);


int main()

{
	double length, width;
	double perimeter, area;
	char repeat = 'y';

	while (repeat == 'y' || repeat == 'Y')
	{
		//Get length and width from user
		getLength_Width(length, width);

		//Calculate perimeter and area
		perimeter = calcPerimeter(length, width);
		area = calcArea(length, width);

		//Display results
		displayProperties(perimeter, area);
		cout << "Would you like to calculate another rectangle? (y/n): ";
		cin >> repeat;
		cout << endl;
	}
	return 0;
}

// This function gets the length and width of the rectangle from the user
//Validates that both inputs are positive numbers

	void getLength_Width(double& length, double& width);
	{
		cout << "Enter the length of the rectangle: ";
		cin >> length;

		while (length <= 0)
		{
			cout << "Invalid input. Length must be a positive number. Please re-enter: ";
			cin >> length;
		}
		cout << "Enter the width of the rectangle: ";
		cin >> width;
		while (width <= 0)
		{
			cout << "Invalid input. Width must be a positive number. Please re-enter: ";
			cin >> width;
		}
	}

		// This function calculates the perimeter of the rectangle

		double calcPerimeter(double length, double width);
		{
			
			return 2 * (length + width);
		}

		// This function calculates the area of the rectangle

		double calcArea(double length, double width);
		{
			return length * width;
	}

	// This function displays the perimeter and area of the rectangle
	void displayProperties(double perimeter, double area);
		{
			cout << "Perimeter of the rectangle: " << perimeter << endl;
			cout << "Area of the rectangle: " << area << endl;
		
			return 0;
		}