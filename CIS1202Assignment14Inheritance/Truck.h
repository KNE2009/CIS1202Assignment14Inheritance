#pragma once
#include "Vehicle.h"
class Truck : public Vehicle
{
private:
	int towingCapacity;
public:
	Truck();
	Truck(string, int, int);
	int getTowingCapacity();
	void setTowingCapacity(int);
	void displayInfo() const;
};

