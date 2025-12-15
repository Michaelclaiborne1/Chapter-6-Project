// Chapter 6 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Global constants
const double GALLONS_PER_SQFT = 1.0 / 110.0;
const double LABOR_PER_SQFT = 8.0 / 110.0;
const double LABOR_CHARGE_PER_HOUR = 25.0;

// Function prototypes
int getRooms();
double getSqFt();
double getPricePerGallon();
double gallonsForRoom(double squareFeet);
void displayEstimate(double paintCharge, double gallons,
    double laborCharge, double laborHours);

int main()
{
    int numRooms;
    double squareFeet, gallons, paintPrice;
    double gallonsNeeded = 0.0;
    double laborHours = 0.0;
    double paintCharge = 0.0;
    double laborCharge = 0.0;

    // Get number of rooms
    numRooms = getRooms();

    // Process each room
    for (int i = 1; i <= numRooms; i++)
    {
        cout << "\nRoom " << i << endl;

        squareFeet = getSqFt();
        gallons = gallonsForRoom(squareFeet);
        gallonsNeeded += gallons;

        paintPrice = getPricePerGallon();
        paintCharge += gallons * paintPrice;

        laborHours += squareFeet * LABOR_PER_SQFT;
    }

    laborCharge = laborHours * LABOR_CHARGE_PER_HOUR;

    displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours);

    return 0;
}

/*
getRooms
Gets and validates the number of rooms.
*/
int getRooms()
{
    int rooms;
    cout << "Enter number of rooms: ";
    cin >> rooms;

    while (rooms < 1)
    {
        cout << "Number of rooms must be at least 1. Re-enter: ";
        cin >> rooms;
    }

    return rooms;
}

/*
getSqFt
Gets and validates square footage for a room.
*/
double getSqFt()
{
    double sqft;
    cout << "Enter square feet of wall space: ";
    cin >> sqft;

    while (sqft <= 0)
    {
        cout << "Square feet must be greater than 0. Re-enter: ";
        cin >> sqft;
    }

    return sqft;
}

/*
getPricePerGallon
Gets and validates the paint price per gallon.
*/
double getPricePerGallon()
{
    double price;
    cout << "Enter paint price per gallon: ";
    cin >> price;

    while (price < 10.0)
    {
        cout << "Paint price must be at least $10. Re-enter: ";
        cin >> price;
    }

    return price;
}

/*
gallonsForRoom
Calculates gallons of paint needed for a room.
*/
double gallonsForRoom(double squareFeet)
{
    return ceil(squareFeet * GALLONS_PER_SQFT);
}

/*
displayEstimate
Displays the final paint job estimate.
*/
void displayEstimate(double paintCharge, double gallons,
    double laborCharge, double laborHours)
{
    cout << fixed << setprecision(2);

    cout << "\n--- Paint Job Estimate ---\n";
    cout << "Gallons of paint required: " << gallons << endl;
    cout << "Hours of labor required: " << laborHours << endl;
    cout << "Cost of paint: $" << paintCharge << endl;
    cout << "Labor charges: $" << laborCharge << endl;
    cout << "Total cost: $" << (paintCharge + laborCharge) << endl;
}


