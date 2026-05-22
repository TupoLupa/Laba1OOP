#include <iostream>
#include <vector>
#include <windows.h>
#include "SmartSocket.h"
#include "Thermostat.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russia");

    //создание объектов через new
    SmartDevice* arr[6];
    arr[0] = new SmartSocket("Кухонная розетка", 2200.5, "Чайник");
    arr[1] = new SmartSocket("Спальня розетка", 1500.0, "Увлажнитель");
    arr[2] = new SmartSocket("Прихожая розетка", 1400.5, "Роутер");
    arr[3] = new Thermostat("Кухня Термостат", 22.5, 24.0);
    arr[4] = new Thermostat("Спальня Термостат", 21.0, 23.0);
    arr[5] = new Thermostat("Прихожая Термостат", 20.3, 25.0);

    //arr[2]->turnOn();
    //arr[2]->action();
    //arr[2]->printStatus();
    //((SmartSocket*)arr[2])->diagnose();
    cout << "собственный метод" << endl;
    ((SmartSocket*)arr[2])->resetEnergy();
    //dynamic_cast<SmartSocket*>(arr[4])->diagnose();
    cout << "Динамик метод" << endl;
    //dynamic_cast<SmartSocket*>(arr[4])->resetEnergy(); //крашит
    cout << "Статик метод" << endl;
    //static_cast<SmartSocket*>(arr[4])->resetEnergy(); //не проверяет тип
    cout << endl << endl << endl;

    //демонстрация static_cast
    cout << "static_cast: приведение к дочернему типу" << endl;
    SmartDevice* devForStatic = new SmartSocket("Статик розетка", 1000.0, "Лампа");
    SmartSocket* castedSocket = static_cast<SmartSocket*>(devForStatic);
    castedSocket->turnOn();
    castedSocket->diagnose();
    castedSocket->printStatus();
    cout << endl;

    //демонстрация dynamic_cast
    cout << "--- dynamic_cast: безопасное приведение в runtime ---" << endl;
    for (int i = 0; i < 6; i++) {
        SmartSocket* s = dynamic_cast<SmartSocket*>(arr[i]);
        if (s != nullptr) {
            cout << "[dynamic_cast] Это розетка, вызываем diagnose:" << endl;
            s->diagnose();
        }
        Thermostat* t = dynamic_cast<Thermostat*>(arr[i]);
        if (t != nullptr) {
            cout << "[dynamic_cast] Это термостат, вызываем switchMode:" << endl;
            t->switchMode("Эко");
        }
    }
    cout << endl;

    //Демонстрация SmartSocket: все конструкторы и методы
    cout << "SmartSocket" << endl << endl;

    SmartSocket s1;
    s1.printStatus();
    SmartSocket s2("Гостиная", 1500.0, "Телевизор");
    SmartSocket s3(s2);
    s3.printStatus();
    s2.resetEnergy();
    s2.turnOn();
    s2.rename("Новая розетка");
    cout << "Имя: " << s2.getName() << endl;
    cout << "Включена: " << s2.getIsOn() << endl;
    s2.diagnose();
    cout << "Мощность: " << s2.getPower() << " Вт" << endl;
    cout << "Устройство: " << s2.getConnectedDevice() << endl;
    s2.action();
    s2.printStatus();
    s2.turnOff();
    cout << endl;


    //очистка памяти
    delete devForStatic;
    for (int i = 0; i < 6; i++)
        delete arr[i];

    system("pause");
    return 0;
}
