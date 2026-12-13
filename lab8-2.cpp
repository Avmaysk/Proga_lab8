// Задание 2. Выпуск 4 станков за 4 смены (0..100). Найти недовыпуск каждого станка относительно плана 40 за смену (учитывать только дефицит), станок с наименьшим недовыпуском и число смен, когда все выполнили план.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    const int MACHINES = 4;
    const int SHIFTS = 4;
    int a[MACHINES][SHIFTS];

    cout << "Введите выпуск 4 станков за 4 смены (4 строки по 4 числа от 0 до 100):" << endl;
    for (int i = 0; i < MACHINES; i++) {
        for (int j = 0; j < SHIFTS; j++) {
            cin >> a[i][j];
        }
    }

    int minDeficit = 1000000;
    int bestMachine = 0;

    cout << "\nНедовыпуск по станкам:" << endl;
    for (int i = 0; i < MACHINES; i++) {
        int machineDeficit = 0;
        for (int j = 0; j < SHIFTS; j++) {
            if (a[i][j] < 40) {
                machineDeficit += (40 - a[i][j]);
            }
        }
        cout << "Станок " << i + 1 << " (индекс " << i << "): " << machineDeficit << endl;

        if (machineDeficit < minDeficit) {
            minDeficit = machineDeficit;
            bestMachine = i;
        }
    }

    int goodShifts = 0;
    for (int j = 0; j < SHIFTS; j++) {
        bool allCompleted = true;
        for (int i = 0; i < MACHINES; i++) {
            if (a[i][j] < 40) {
                allCompleted = false;
                break;
            }
        }
        if (allCompleted) {
            goodShifts++;
        }
    }

    cout << "Станок с наименьшим недовыпуском: " << bestMachine + 1 << " (индекс " << bestMachine << ")" << endl;
    cout << "Число смен, когда все выполнили план: " << goodShifts << endl;

    return 0;
}
