#include "Car.h"

// --- Car ---
Car::Car() {
    brand = "Unknown";
    price = 0;
    speed = 0;
}

Car::Car(string b, int p, int s) {
    brand = b;
    price = p;
    speed = s;
}

void Car::setData(string b, int p, int s) {
    brand = b;
    price = p;
    speed = s;
}

void Car::setData(string b) {
    brand = b;
}

void Car::show() {
    cout << "Brand: " << brand
         << ", Price: " << price
         << ", Speed: " << speed << endl;
}

// --- SportCar ---
SportCar::SportCar(string b, int p, int s, string m)
    : Car(b, p, s) {
    model = m;
}

void SportCar::show() {
    Car::show();
    cout << "Sport Car" << endl;
    cout << "This is a fast sport car. Model: " << model << endl;
}

// --- SuperSportCar ---
SuperSportCar::SuperSportCar(string b, int p, int s, string m)
    : SportCar(b, p, s, m) {}

void SuperSportCar::show() {
    SportCar::show();
    cout << "This is SUPER fast sport car!" << endl;
}

// --- FamilyCar ---
FamilyCar::FamilyCar(string b, int p, int s)
    : Car(b, p, s) {}

void FamilyCar::show() {
    Car::show();
    cout << "Family Car" << endl;
    cout << "This is a comfortable family car." << endl;
}

// --- ElectricCar ---
ElectricCar::ElectricCar(string b, int p, int s)
    : Car(b, p, s) {}

void ElectricCar::show() {
    Car::show();
    cout << "Electric Car" << endl;
    cout << "This is an eco electric car." << endl;
}