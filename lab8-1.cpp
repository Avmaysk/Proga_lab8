// Задание 1. Выпуск деталей (0..100). Найти число смен ниже плана 40 и общий недовыпуск (сумма 40 - выпуск только для таких смен). Вывести индекс смены с наибольшим недовыпуском или -1.

#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int n;
    cout << "Введите количество смен: ";
    cin >> n;

    int a[100];
    cout << "Введите выпуск деталей за каждую смену (от 0 до 100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int count = 0;
    int totalDeficit = 0;
    int maxDeficit = 0;
    int maxIndex = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] < 40) {
            count++;
            int deficit = 40 - a[i];
            totalDeficit += deficit;

            if (deficit > maxDeficit) {
                maxDeficit = deficit;
                maxIndex = i;
            }
        }
    }

    cout << "Число смен ниже плана: " << count << endl;
    cout << "Общий недовыпуск: " << totalDeficit << endl;
    cout << "Индекс смены с наибольшим недовыпуском: " << maxIndex << endl;

    return 0;
}
