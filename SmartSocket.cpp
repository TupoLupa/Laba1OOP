#include "SmartSocket.h"
#include <iostream>

using namespace std;

SmartSocket::SmartSocket()
    : SmartDevice("Розетка"), powerConsumption(0.0), connectedDevice("Не подключено") {}

SmartSocket::SmartSocket(string n, double power, string device)
    : SmartDevice(n), powerConsumption(power), connectedDevice(device) {}

SmartSocket::SmartSocket(const SmartSocket& other)
    : SmartDevice(other.getName()), powerConsumption(other.powerConsumption), connectedDevice(other.connectedDevice) {}

void SmartSocket::action() {
    if (getIsOn()) {
        cout << "[SmartSocket] Начат учет электроэнергии для: " << connectedDevice << endl;
        cout << "[SmartSocket] Текущее потребление: " << powerConsumption << " Вт" << endl;
    } else {
        cout << "[SmartSocket] Нельзя начать учет, розетка выключена." << endl;
    }
}

void SmartSocket::printStatus() {
    cout << "=== Статус Розетки ===" << endl;
    cout << "Имя: " << getName() << endl;
    cout << "Состояние: " << (getIsOn() ? "ВКЛ" : "ВЫКЛ") << endl;
    cout << "Подключено: " << connectedDevice << endl;
    cout << "Мощность: " << powerConsumption << " Вт" << endl;
    cout << "======================" << endl;
}

void SmartSocket::resetEnergy() {
    cout << "[SmartSocket] Счётчик энергии сброшен. Потребление обнулено." << endl;
    powerConsumption = 0.0;
}



double SmartSocket::getPower() const {
    return powerConsumption;
}

string SmartSocket::getConnectedDevice() const {
    return connectedDevice;
}

void SmartSocket::diagnose() {
    cout << "[SmartSocket] Диагностика розетки '" << getName() << "':" << endl;
    if (!getIsOn()) {
        cout << "  Розетка выключена." << endl;
        return;
    }
    if (powerConsumption == 0.0)
        cout << "  Предупреждение: ничего не подключено или потребление 0 Вт." << endl;
    else if (powerConsumption > 3500.0)
        cout << "  ОПАСНОСТЬ: превышение нормы! Потребление: " << powerConsumption << " Вт" << endl;
    else
        cout << "  Состояние нормальное. Потребление: " << powerConsumption << " Вт" << endl;
}

