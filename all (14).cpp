#include <bits/stdc++.h>
using namespace std;

int main() 

{
    setlocale(LC_ALL, "");
    int number;

    // Запрашиваем у пользователя двузначное число (от 10 до 99)
    std::cout << "Введите двузначное число (от 10 до 99): ";
    std::cin >> number;

    // Проверяем, является ли число двузначным
    if (number >= 10 && number <= 99) {
        // Извлекаем цифры
        int digit1 = number / 10;     // Десятки (например, 12 / 10 = 1)
        int digit2 = number % 10;     // Единицы (например, 12 % 10 = 2)

        // Вычисляем сумму цифр
        int sum = digit1 + digit2;

        std::cout << "Сумма цифр: " << sum << std::endl;

        // Проверяем, является ли сумма нечетной
        if (sum % 2 != 0) {
            std::cout << "Сумма цифр является нечетной." << std::endl;
        }
        else {
            std::cout << "Сумма цифр является четной." << std::endl;
        }
    }
    else {
        std::cout << "Введено некорректное число. Пожалуйста, введите двузначное число." << std::endl;
    }

    return 0;
}
