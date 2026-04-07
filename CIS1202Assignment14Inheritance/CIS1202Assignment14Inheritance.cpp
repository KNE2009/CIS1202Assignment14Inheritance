/*
* Kyle England
* CIS 1202 K01
* April 6, 2026
*/

#include "Vehicle.h"
#include "Car.h"
#include "Truck.h"

int main() {
	//Vehicle class
	cout << "Vehicle Program" << endl
		<< "\nVehicle:" << endl
		<< "Enter the manufacturer: ";
	string manufacturer;
	getline(cin, manufacturer);
	int yearBuilt = getInt("Enter the year built", 1900, 2026);
	Vehicle vehicle(manufacturer, yearBuilt);
	vehicle.displayInfo();

	//Car class
	cout << "\n\nCar:" << endl
		<< "Enter the manufacturer: ";
	cin.ignore();
	getline(cin, manufacturer);
	yearBuilt = getInt("Enter the year built", 1900, 2026);
	int doors = getInt("Enter the number of doors", 2, 6);
	Car car(manufacturer, yearBuilt, doors);
	car.displayInfo();

	//Truck class
	cout << "\n\nTruck:" << endl
		<< "Enter the manufacturer: ";
	cin.ignore();
	getline(cin, manufacturer);
	yearBuilt = getInt("Enter the year built", 1900, 2026);
	int towingCapacity = getInt("Enter the towing capacity (lbs)", 1500, 37000);
	Truck truck(manufacturer, yearBuilt, towingCapacity);
	truck.displayInfo();

	//Ends program gracefully
	endProgram();
}