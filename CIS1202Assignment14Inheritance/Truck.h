#pragma once
#include "Vehicle.h"
class Truck : public Vehicle
{
private:
	int towingCapacity;
public:
	Truck();
	Truck(string, int, int);
	//sets the towing capacity
	void setTowingCapacity(int);
	//gets the towing capacity
	int getTowingCapacity();
	//displays the truck info
	void displayInfo() const;
};

