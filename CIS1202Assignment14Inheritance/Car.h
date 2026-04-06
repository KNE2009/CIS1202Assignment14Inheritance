#pragma once
#include "Vehicle.h"
class Car : public Vehicle
{
private:
	int doors;
public:
	Car();
	Car(string, int, int);
	void setDoors(int);
	int getDoors() const;
	void displayInfo() const;
};

