#include <iostream>
using namespace std;

// Константы для количества строк и столбцов в массиве
const int m = 5;
const int n = 6;

// Функция заполнения массива случайными числами
void fillarr(int mas[m][n]) {
    // Инициализация генератора случайных чисел
    srand(static_cast<unsigned int>(time(nullptr)));

    // Перебор всех элементов массива
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // Заполнение элемента случайным числом от 0 до 9
            mas[i][j] = rand() % 10;
        }
    }
}

// Функция вывода массива на экран
void printarr(int mas[m][n]) {
    // Перебор всех элементов массива
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            // Вывод элемента с табуляцией
            cout << mas[i][j] << "\t";
        }
        // Переход на новую строку
        cout << endl;
    }
}

// Функция вычисления суммы элементов в указанных столбцах
int sum_of_columns(int mas[m][n], int start_column, int end_column) {
    int sum = 0;

    // Перебор всех строк
    for (int i = 0; i < m; i++) {
        // Перебор столбцов в указанном диапазоне
        for (int j = start_column; j <= end_column; j++) {
            // Суммирование элементов
            sum += mas[i][j];
        }
    }

    // Возврат суммы
    return sum;
}

// Функция поиска столбца, в котором сумма элементов больше суммы элементов во всех остальных столбцах
int findelem(int mas[m][n]) {
    int x = 1;
    int sum_of_first_x_columns = 0;
    int sum_of_other_columns = 0;

    // Бесконечный цикл
    while (true) {
        // Вычисление суммы элементов в первых x столбцах
        sum_of_first_x_columns = sum_of_columns(mas, 0, x - 1);

        // Вычисление суммы элементов во всех остальных столбцах
        sum_of_other_columns = sum_of_columns(mas, x + 1, n - 1);

        // Вывод сумм на экран
        cout << "Сумма первых " << x << " столбцов: " << sum_of_first_x_columns << endl;
        cout << "Сумма остальных столбцов: " << sum_of_other_columns << endl;

        // Проверка условия
        if (sum_of_first_x_columns > sum_of_other_columns) {
            // Вывод сообщения о том, что такой столбец существует
            cout << "Такой столбец существует, это столбец:" << x + 1 << endl;
            // Выход из цикла
            break;
        }

        // Увеличение счетчика столбцов
        x++;
    }

    // Возврат 0
    return 0;
}

int main() {
    // Установка локали для вывода на русском языке
    setlocale(LC_ALL, "Ru");

    // Объявление массива
    int mas[m][n];

    // Заполнение массива
    fillarr(mas);

    // Вывод массива на экран
    printarr(mas);
    cout << endl;

    // Поиск столбца с максимальной суммой
    findelem(mas);

    // Возврат 0
    return 0;
}
