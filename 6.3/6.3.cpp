// 6.3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    const int SIZE = 20;
    int arr[SIZE];

    // Инициализация генератора случайных чисел
    srand(static_cast<unsigned>(time(nullptr)));

    // Заполнение массива случайными числами
    for (int i = 0; i < SIZE; i++) {
        arr[i] = 1 + rand() % 100;
    }

    // Вывод массива
    cout << "Массив:" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }

    cout << endl;

    // Проверка массива на палиндром
    bool isPalindrome = true;

    for (int i = 0; i < SIZE / 2; i++) {
        if (arr[i] != arr[SIZE - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    // Вывод результата
    if (isPalindrome) {
        cout << "Массив является палиндромом."
            << endl;
    }
    else {
        cout << "Массив не является палиндромом."
            << endl;
    }

    return 0;
}
