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
    char again;

    do
    {
        // Get length and width
        getLength_Width(length, width);

        // Calculate perimeter and area
        perimeter = calcPerimeter(length, width);
        area = calcArea(length, width);

        // Display results
        displayProperties(perimeter, area);

        // Ask user if they want to continue
        cout << "\nDo you want to process another rectangle? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    return 0;
}

/*
getLength_Width
Prompts the user to enter the length and width of a rectangle.
Validates that both values are greater than 0.
Returns values through reference parameters.
*/
void getLength_Width(double& length, double& width)
{
    cout << "Enter the length of the rectangle: ";
    cin >> length;
    while (length <= 0)
    {
        cout << "Length must be greater than 0. Re-enter: ";
        cin >> length;
    }

    cout << "Enter the width of the rectangle: ";
    cin >> width;
    while (width <= 0)
    {
        cout << "Width must be greater than 0. Re-enter: ";
        cin >> width;
    }
}

/*
calcPerimeter
Calculates and returns the perimeter of a rectangle.
*/
double calcPerimeter(double length, double width)
{
    return 2 * (length + width);
}

/*
calcArea
Calculates and returns the area of a rectangle.
*/
double calcArea(double length, double width)
{
    return length * width;
}

/*
displayProperties
Displays the perimeter and area of the rectangle.
*/
void displayProperties(double perimeter, double area)
{
    cout << "\nRectangle Properties\n";
    cout << "Perimeter: " << perimeter << endl;
    cout << "Area: " << area << endl;
}

