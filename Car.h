#pragma once
#include <iostream>
using namespace std;




// --- 1.Car ---
class Car {
protected:
    string brand;
    int price;
    int speed;

public:
    Car();
    Car(string b, int p, int s);

    
    void setBrand(string b);
    void setPrice(int p);
    void setSpeed(int s);

    virtual void show();
};




// --- 2.SportCar ---
class SportCar : public Car {
protected:
    string model;

public:
    SportCar(string b, int p, int s, string m);
    void show() override;
};





// --- 3.SuperSportCar ---
class SuperSportCar : public SportCar {
public:
    SuperSportCar(string b, int p, int s, string m);
    void show() override;
};






// --- 4.FamilyCar ---
class FamilyCar : public Car {
public:
    FamilyCar(string b, int p, int s);
    void show() override;
};





// --- 5.ElectricCar ---
class ElectricCar : public Car {
public:
    ElectricCar(string b, int p, int s);
    void show() override;
};