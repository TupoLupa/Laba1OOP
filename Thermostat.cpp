#include "Thermostat.h"
#include <iostream>

using namespace std;

Thermostat::Thermostat()
    : SmartDevice("Термостат"), currentTemp(20.0), targetTemp(22.0) {}

Thermostat::Thermostat(string n, double curr, double target)
    : SmartDevice(n), currentTemp(curr), targetTemp(target) {}

Thermostat::Thermostat(const Thermostat& other)
    : SmartDevice(other.getName()), currentTemp(other.currentTemp), targetTemp(other.targetTemp) {}

void Thermostat::turnOff() {
    SmartDevice::turnOff();
    cout << "[Thermostat] Нагрев/охлаждение отключено. Целевая температура ("
         << targetTemp << "°C) сохранена." << endl;
}

void Thermostat::printStatus() {
    cout << "=== Статус Термостата ===" << endl;
    cout << "Имя: " << getName() << endl;
    cout << "Состояние: " << (getIsOn() ? "Активен" : "Отключен") << endl;
    cout << "Текущая t: " << currentTemp << "°C" << endl;
    cout << "Целевая t: " << targetTemp << "°C" << endl;
    cout << "=========================" << endl;
}

void Thermostat::action() {
    if (getIsOn()) {
        if (currentTemp < targetTemp) {
            cout << "[Thermostat] Режим НАГРЕВА активен." << endl;
        } else if (currentTemp > targetTemp) {
            cout << "[Thermostat] Режим ОХЛАЖДЕНИЯ активен." << endl;
        } else {
            cout << "[Thermostat] Температура достигнута." << endl;
        }
    }
}


void Thermostat::boost() {
    if (getIsOn()) {
        targetTemp += 3.0;
        cout << "[Thermostat] Режим быстрого нагрева. Цель: " << targetTemp << "°C" << endl;
    } else {
        cout << "[Thermostat] Термостат выключен, boost недоступен." << endl;
    }
}

double Thermostat::getCurrentTemp() const {
    return currentTemp;
}

double Thermostat::getTargetTemp() const {
    return targetTemp;
}

void Thermostat::switchMode(string mode) {
    cout << "[Thermostat] Режим переключен на: " << mode << endl;
}
