#ifndef SMART_DEVICE_H
#define SMART_DEVICE_H

#include <string>
#include <iostream>

using namespace std;

//базовый абстрактный класс
class SmartDevice {
private:
    string name;
    bool isOn;

public:
    // конструктор
    SmartDevice(string n);

    //абстракный класс потому что виртуальные методы объявлены как = 0, нельзя создать объект напрямую:
    //вывод статуса
    virtual void printStatus() = 0; 
    //полиморфизм
    virtual void action() = 0;      

    //общие методы
    virtual void turnOn();
    virtual void turnOff();
    void rename(string newName);

    // Геттеры
    string getName() const;
    bool getIsOn() const;

    // Сеттер
    void setName(string newName);
    
    // Деструктор 
    virtual ~SmartDevice() {}
};

#endif