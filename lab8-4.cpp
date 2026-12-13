// Задание 4. void improveMachines(int a[][4], int rows): в каждой строке найти число исходных значений меньше 40. Если их не менее двух, увеличить только эти значения на 5; иначе строку оставить (0..100).

#include <iostream>

using namespace std;

void improveMachines(int a[][4], int rows) {
    for (int i = 0; i < rows; i++) {
        int lowCount = 0;
        for (int j = 0; j < 4; j++) {
            if (a[i][j] < 40) {
                lowCount++;
            }
        }

        if (lowCount >= 2) {
            for (int j = 0; j < 4; j++) {
                if (a[i][j] < 40) {
                    a[i][j] += 5;
                }
            }
        }
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int rows;
    cout << "Введите количество станков (строк): ";
    cin >> rows;

    int a[50][4];
    cout << "Введите показатели выпуска (по 4 числа от 0 до 100 в каждой строке):" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a[i][j];
        }
    }

    improveMachines(a, rows);

    cout << "\nРезультат после корректировки:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            cout << a[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
