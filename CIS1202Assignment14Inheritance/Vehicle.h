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
	void setManufacturer(string);
	string getManufacturer() const;
	void setYearBuilt(int);
	int getYearBuilt() const;
	void displayInfo() const;
};

