#pragma once
#include "Vehicle.h"
class Car : public Vehicle
{
private:
	int doors;
public:
	Car();
	Car(string, int, int);
	//sets the number of doors on the car
	void setDoors(int);
	//gets the number of doors on the car
	int getDoors() const;
	//displays the car info
	void displayInfo() const;
};

