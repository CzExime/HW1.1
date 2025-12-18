#include <iostream>
#include <iomanip> 
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));

    int start_hours, start_minutes, start_seconds;
    int end_hours, end_minutes, end_seconds;

    cout << "Введите время начала поездки (часы минуты секунды): ";
    cin >> start_hours >> start_minutes >> start_seconds;

    cout << "Введите время завершения поездки (часы минуты секунды): ";
    cin >> end_hours >> end_minutes >> end_seconds;

    // Переводим все в секунды
    int start_total_seconds = start_hours * 3600 + start_minutes * 60 + start_seconds;
    int end_total_seconds = end_hours * 3600 + end_minutes * 60 + end_seconds;

    // Вычисляем разницу в секундах
    int difference_seconds = end_total_seconds - start_total_seconds;

    // Переводим секунды в минуты (округляем вверх)
    int total_minutes = (difference_seconds + 59) / 60;

    // Стоимость поездки
    const int PRICE_PER_MINUTE = 2;
    int total_cost = total_minutes * PRICE_PER_MINUTE;

    cout << "Время поездки: " << total_minutes << " минут" << endl;
    cout << "Стоимость поездки: " << total_cost << " гривен" << endl;

    return 0;

}