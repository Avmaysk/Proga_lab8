// Задание 3. int longestPlan(const int a[], int n, int plan): вернуть наибольшую длину серии подряд идущих смен с выпуском не ниже plan (0..100); если таких смен нет, вернуть 0. Выпуск 0..100.

#include <iostream>

using namespace std;

int longestPlan(const int a[], int n, int plan) {
    int currentStreak = 0;
    int maxStreak = 0;

    for (int i = 0; i < n; i++) {
        if (a[i] >= plan) {
            currentStreak++;
            if (currentStreak > maxStreak) {
                maxStreak = currentStreak;
            }
        }
        else {
            currentStreak = 0;
        }
    }

    return maxStreak;
}

int main() {
    setlocale(LC_ALL, "Russian");

    int n, plan;
    cout << "Введите количество смен: ";
    cin >> n;

    int a[100];
    cout << "Введите выпуск за каждую смену (от 0 до 100): ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Введите план: ";
    cin >> plan;

    int result = longestPlan(a, n, plan);
    cout << "Наибольшая серия смен не ниже плана: " << result << endl;

    return 0;
}
