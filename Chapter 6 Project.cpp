// Chapter 6 Project.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;

// Function prototypes
void getRegInfo(string& regionName, int& accidents);
bool isLower(int num1, int num2);
void showLowest(string regionName, int accidents);

int main()
{
	string regionName, lowestRegion;
	int accidents, lowestAccidents;

	//Get first region info
	getRegInfo(regionName, accidents);

	//Initialize lowest values
	lowestAccidents = accidents;
	lowestRegion = regionName;

	//There are 5 regions total, first already read
	for (int i = 1; i < 5; i++)
	{
		getRegInfo(regionName, accidents);
		if (isLower(accidents, lowestAccidents))
		{
			lowestAccidents = accidents;
			lowestRegion = regionName;
		}
	}
	showLowest(lowestRegion, lowestAccidents);
	return 0;
}


void getRegInfo(string& regionName, int& accidents)
{
	cout << "Enter the region name: ";
	cin>> regionName;
	cout << "Enter the number of accidents in " << regionName << ": ";
	cin >> accidents;
	while (accidents < 0)
	{
		cout << "Accidents cannot be negative. Please re-enter: ";
		cin >> accidents;
	}

}
bool isLower(int num1, int num2)
{
	return num1 <= num2;
}

void showLowest(string regionName,int accidents)
{
	cout << "The region with the lowest number of accidents is " << regionName
		<< " with " << accidents << " accidents." << endl;
}