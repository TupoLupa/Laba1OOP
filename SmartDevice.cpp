#include "SmartDevice.h"

//реализация базового абстракного класса
SmartDevice::SmartDevice(string n) : name(n), isOn(false) {}

void SmartDevice::turnOn() {
    isOn = true;
    cout << "[" << name << "] Устройство включено." << endl;
}

void SmartDevice::turnOff() {
    isOn = false;
    cout << "[" << name << "] Устройство выключено." << endl;
}

void SmartDevice::rename(string newName) {
    name = newName;
    cout << "[" << name << "] Устройство переименовано." << endl;
}

string SmartDevice::getName() const {
    return name;
}

bool SmartDevice::getIsOn() const {
    return isOn;
}

void SmartDevice::setName(string newName) {
    name = newName;
}