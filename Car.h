#pragma once
#include <iostream>
using namespace std;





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





class SportCar : public Car {
protected:
    string model;

public:
    SportCar(string b, int p, int s, string m);
    void show() override;
};






class SuperSportCar : public SportCar {
public:
    SuperSportCar(string b, int p, int s, string m);
    void show() override;
};







class FamilyCar : public Car {
public:
    FamilyCar(string b, int p, int s);
    void show() override;
};






class ElectricCar : public Car {
public:
    ElectricCar(string b, int p, int s);
    void show() override;
};
