#ifndef THERMOSTAT_H
#define THERMOSTAT_H

#include "SmartDevice.h"

class Thermostat : public SmartDevice {
private:
    //собственные члены данных
    double currentTemp; // текущая температура
    double targetTemp;  //желаемая температура

public:
    Thermostat();                                        //конструктор по умолчанию
    Thermostat(string n, double curr, double target);    //конструктор с параметрами
    Thermostat(const Thermostat& other);                 //конструктор копирования

    //перекрытые методы
    //при выключении не сбрасывает настройки
    void turnOff() override; 
    //выводит статус термостата
    void printStatus() override;
    //реализация action (полиморфизм)
    void action() override;

    //геттеры
    double getCurrentTemp() const;
    double getTargetTemp() const;

    //собственные методы
    void switchMode(string mode);
    void boost();
};

#endif