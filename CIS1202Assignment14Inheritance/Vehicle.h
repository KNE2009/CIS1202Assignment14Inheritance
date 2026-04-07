#pragma once

#include "utilitiesEngland.h"

class Vehicle
{
private:
	string manufacturer;
	int yearBuilt;
public:
	Vehicle();
	Vehicle(string, int);
	//sets the manufacturer
	void setManufacturer(string);
	//gets the manufacturer
	string getManufacturer() const;
	//sets the year built
	void setYearBuilt(int);
	//gets the year built
	int getYearBuilt() const;
	//displays the vehicle info
	void displayInfo() const;
};

