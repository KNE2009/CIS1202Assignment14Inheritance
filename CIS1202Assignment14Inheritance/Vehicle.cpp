#include "Vehicle.h"

Vehicle::Vehicle() {
	manufacturer = "";
	yearBuilt = NAN;
}

Vehicle::Vehicle(string m, int y) {
	manufacturer = m;
	yearBuilt = y;
}

void Vehicle::setManufacturer(string m) {
	manufacturer = m;
}
void Vehicle::setYearBuilt(int year) {
	yearBuilt = year;
}
string Vehicle::getManufacturer() const {
	return manufacturer;
}
int Vehicle::getYearBuilt() const {
	return yearBuilt;
}
void Vehicle::displayInfo() const {
	cout << "Vehicle Information:" << endl
		<< "Manufacturer: " << manufacturer << endl
		<< "Year Built: " << yearBuilt << endl;
}