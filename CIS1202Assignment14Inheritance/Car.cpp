#include "Car.h"

Car::Car() : Vehicle() {
	doors = NAN;
}
Car::Car(string m, int y, int d) : Vehicle(m, y) {
	doors = d;
}
void Car::setDoors(int d) {
	doors = d;
}
int Car::getDoors() const {
	return doors;
}
void Car::displayInfo() const{
	Vehicle::displayInfo();
	cout << "Doors: " << doors << endl;
}