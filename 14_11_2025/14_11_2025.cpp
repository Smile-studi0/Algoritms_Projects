#include <iostream>
using namespace std;

class Transport {
protected:
    string name;
    int speed;
    string color;
    int seats;

public:
    Transport(string name, int speed, string color, int seats) {
        this->name = name;
        this->speed = speed;
        this->color = color;
        this->seats = seats;
    };

    void Print() {
        cout << "Название: " << name << endl;
        cout << "Скорость: " << speed << endl;
        cout << "Цвет: " << color << endl;
        cout << "Кол-во мест: " << seats << endl;
    };
};

class Truck : public Transport {
private:
    int capacity;
    int height;

public:
    Truck(string name, int speed, string color, int seats, int capacity, int height)
        : Transport(name, speed, color, seats) {
        this->capacity = capacity;
        this->height = height;
    };

    void Print() {
        Transport::Print();
        cout << "Грузоподъемность: " << capacity << endl;
        cout << "Высота: " << height << endl;
    };
};

class Airplane : public Transport {
private:
    int hoursInAir;
    int wingspan;
    string turbine;

public:
    Airplane(string name, int speed, string color, int seats, int hoursInAir, int wingspan, string turbine)
        : Transport(name, speed, color, seats) {
        this->hoursInAir = hoursInAir;
        this->wingspan = wingspan;
        this->turbine = turbine;
    };

    void Print() {
        Transport::Print();
        cout << "Часов в воздухе: " << hoursInAir << endl;
        cout << "Размах крыльев: " << wingspan << endl;
        cout << "Турбина: " << turbine << endl;
    };
};

class Ship : public Transport {
private:
    int propellers;
    int hoursOnWater;
    string fuelType;

public:
    Ship(string name, int speed, string color, int seats, int propellers, int hoursOnWater, string fuelType)
        : Transport(name, speed, color, seats) {
        this->propellers = propellers;
        this->hoursOnWater = hoursOnWater;
        this->fuelType = fuelType;
    };

    void Print() {
        Transport::Print();
        cout << "Кол-во винтов: " << propellers << endl;
        cout << "Часов над водой: " << hoursOnWater << endl;
        cout << "Тип топлива: " << fuelType << endl;
    };
};

int main() {
	locale::global(locale("Russian"));

    Truck truck("КамАЗ", 120, "Синий", 2, 5000, 4);
    Airplane airplane("Boeing", 900, "Белый", 200, 12, 60, "Реактивная");
    Ship ship("Титаник", 45, "Чёрный", 2000, 3, 100, "Уголь");

    cout << "--- Грузовик ---" << endl;
    truck.Print();

    cout << "\n--- Самолет ---" << endl;
    airplane.Print();

    cout << "\n--- Судно ---" << endl;
    ship.Print();

};