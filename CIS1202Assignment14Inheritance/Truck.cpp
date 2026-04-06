#include "Truck.h"

Truck::Truck() : Vehicle() {
	towingCapacity = NAN;
}
Truck::Truck(string m, int y, int t) : Vehicle(m, y) {
	towingCapacity = t;
}
int Truck::getTowingCapacity() {
	return towingCapacity;
}
void Truck::setTowingCapacity(int t) {
	towingCapacity = t;
}
void Truck::displayInfo() const {
	Vehicle::displayInfo();
	cout << "Towing capacity: " << towingCapacity << " lbs" << endl;
}