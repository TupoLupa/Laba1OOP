#ifndef SMART_SOCKET_H
#define SMART_SOCKET_H

#include "SmartDevice.h"

class SmartSocket : public SmartDevice {
private:
    //собственные члены данных
    double powerConsumption; //потребляемая мощность устройства
    string connectedDevice;  //какое устройство подключено

public:
    SmartSocket();                                        //конструктор по умолчанию
    SmartSocket(string n, double power, string device);   //конструктор с параметрами
    SmartSocket(const SmartSocket& other);                //конструктор копирования

    //перекрытые методы 
    //начать учет электроэнергии
    void action() override; 
    //показать мощность
    void printStatus() override;

    //геттеры
    double getPower() const;
    string getConnectedDevice() const;

    //собственные методы
    void diagnose();
    void resetEnergy();
};

#endif