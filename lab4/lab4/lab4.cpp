#include <iostream>
#include <cstdlib> // Для rand() и srand()
#include <ctime>   // Для time()
#include <cmath> 
#include <vector>
#include <iomanip>

using namespace std;

int main() {
    setlocale(LC_ALL, "RU");
    srand(time(0));
    char opt;
    cout << "Выберите задачу, которую хотите решить: 1, 2, 3, 4, 5.\nДля выхода из программы выберите опцию 0.\n";
    do {
        cout << "Введите номер задачи: ";
        cin >> opt;

        switch (opt) {
        case '1': {
            cout << "Задача 1: Записать элементы массива в обратном порядке.\n";

            const int SIZE = 20;
            int i, C[SIZE];

            for (int i = 0; i < SIZE; i++) { //заполнение массива С(20)
                C[i] = rand() % 100; // %100 делает диапазон случайных чисел от 0 до 100
            }

            cout << "Изначальный массив: ";

            for (int i = 0; i < SIZE; i++) { //вывод ммассива
                cout << C[i] << " ";
            }

            cout << endl;

            cout << "Массив C(20) в обратном порядке: ";

            for (int i = 19; i > -1; i--) { //вывод ммассива
                cout << C[i] << " ";
            }

            cout << endl << endl;

            break;
        }

        case '2': {
            cout << "Задача 2: Определить количество элементов линейного массива, больших среднего арифметического значения элементов этого массива\n";

            const int SIZE = 30;
            int i, Mean, SUMMean = 0, CountMoreThanMean = 0;
            int* C = new int[SIZE];

            for (int i = 0; i < SIZE; i++) { //Создаём массив для задачи
                *(C + i) = rand() % 100;
            }

            for (int i = 0; i < SIZE; i++) { //Вычисляем сумму всех чисел в массиве
                SUMMean += *(C + i);
            }

            Mean = SUMMean / SIZE; //Среднее арифметическое

            for (int i = 0; i < SIZE; i++) { //Считаем количество чисел больше СА
                if (*(C + i) > Mean) {
                    CountMoreThanMean++;
                }
            }

            cout << "Массив: ";
            for (int i = 0; i < SIZE; i++) { //вывод ммассива
                cout << *(C + i) << " ";
            }
            cout << endl;

            cout << "Среднее арифметическое: " << Mean << endl << "Количество элементов больше, чем среднее арифметическое: " << CountMoreThanMean << endl;

            delete[]C;

            cout << endl;
            break;
        }

        case '3': {
            cout << "Задача 3: Заполнить матрицу А(8х8) по данному правилу:\n";

            const int SIZE = 8;
            int i, j, z, A[SIZE][SIZE];

            for (int i = 0; i < SIZE; i++) {
                for (int j = 0; j < SIZE; j++) {
                    if (i == j) {
                        A[i][j] = 0;
                    }
                    else if (i < j) {
                        A[i][j] = 1;
                    }
                    else {
                        A[i][j] = -1;
                    }
                }
            }

            for (int i = 0; i < SIZE; i++) { //вывод матрицы, строки
                for (int j = 0; j < SIZE; j++) { // столбцы
                    cout << A[i][j] << " ";
                }
                cout << endl;
            }

            cout << endl;
            break;
        }

        case '4': {
            cout << "Задача 4: Поменять местами минимальный элемент целочисленной матрицы Р(9х11) и элемент, значение которого совпадает с заданным X.\n";

            const int SIZE1 = 9, SIZE2 = 11;
            int i, j, X, MINCount = 0, XCount = 0, P[SIZE1][SIZE2];
            bool XisHere = false;

            for (int i = 0; i < SIZE1; i++) { //заполнение матрицы Р(9х11)
                for (int j = 0; j < SIZE2; j++) {
                    P[i][j] = rand() % 100;
                }
            }

            int MIN = P[0][0];

            for (int i = 0; i < SIZE1; i++) { //заполнение матрицы Р(9х11)
                for (int j = 0; j < SIZE2; j++) {
                    if (P[i][j] < MIN) {
                        MIN = P[i][j];
                    }
                }
            }

            cout << "Изначальная матрица:\n";
            for (int i = 0; i < SIZE1; i++) { //вывод матрицы
                for (int j = 0; j < SIZE2; j++) {
                    cout << P[i][j] << " ";
                }
                cout << endl;
            }

            cout << "Введите переменную Х: ";
            cin >> X;

            for (int i = 0; i < SIZE1; i++) {
                for (int j = 0; j < SIZE2; j++) {
                    if (P[i][j] == X) { //Проверка матрицы на наличие Х
                        XisHere = true;
                        XCount++;
                        if (XCount <= 1) {
                            P[i][j] = MIN;
                        }
                        else {//Если Х повторяется, то "исправляем" матрицу
                            P[i][j] += 1;
                            XCount = 1;
                        }
                    }
                    else if (P[i][j] == MIN) {
                        MINCount++;
                        if (MINCount <= 1) {
                            P[i][j] = X;
                        }
                        else {//Если MIN повторяется, то "исправляем" матрицу
                            P[i][j] += 1;
                            MINCount = 1;
                        }
                    }
                }
            }

            if (MINCount > 1 or XCount > 1) { //проверка условий
                cout << "Матрица Р(9х11) некорректна.\n";
            }
            if (XisHere == false) {
                cout << "Переменная Х не найдена в матрице.\n";
            }
            else {
                cout << "Полученная матрица:\n";
                for (int i = 0; i < SIZE1; i++) { //вывод матрицы
                    for (int j = 0; j < SIZE2; j++) {
                        cout << P[i][j] << " ";
                    }
                    cout << endl;
                }
            }
            cout << endl;
            break;
        }

        case '5': {
            cout << "Задача 5: Куб состоит из n3 прозрачных и непрозрачных элементарных кубиков. Построить полностью непрозрачный куб, используя ровно n2 непрозрачных элементарных кубиков.\n";
            cout << "Введите желаемый размер куба n: ";
            int n;
            cin >> n;

            const int CubeSides = 6; //стороны большого куба
            int i, j, l, Clear;
            int CUBE[CubeSides][100][100];
            int n3 = pow(n, 3);
            int DoubleSize = n3 / CubeSides; //Вычисляем сколько кубиков будет в каждой стороне
            int SIZE = floor(DoubleSize / 2); //Вычисляем количество кубиков в ряду/строке, округляем в менькшую сторону
            n = 0;

            for (int i = 0; i < CubeSides; i++) { //Clear = 1 - кубик непрозрачный, 0 - прозрачный
                for (int j = 0; j < SIZE; j++) {
                    for (int l = 0; l < SIZE; l++) {
                        Clear = rand() % 2;
                        CUBE[i][j][l] = Clear;
                        if (CUBE[i][j][l] == 1) {
                            n++; //считаем кол-во непрозрачных кубов
                        }
                    }
                }
            }

            cout << "Количество непрозрачных кубов: " << n << endl;


            int NEWn = cbrt(n);
            int n2 = pow(NEWn, 2);
            int NewDoubleSides = n2 / CubeSides;
            int NewSize = floor(NewDoubleSides / 2);

            int NewCUBE[CubeSides][100][100];
            int h, w, len;

            cout << "Новый Размер: " << NewSize << endl;

            for (int h = 0; h < CubeSides; h++) {
                for (int w = 0; w < NewSize; w++) {
                    for (int len = 0; len < NewSize; len++) {
                        NewCUBE[h][w][len] = 1;
                        cout << NewCUBE[h][w][len] << " ";
                    }
                    cout << endl;
                }
                cout << endl;
            }

            cout << "Работа завершена.\n";

            cout << endl;
            break;
        }

        case '0': {//код выхода из программы
            cout << "Работа программы завершена. ";
            break;
        }

        default: { //сделана для случая, когда пользователь вводит номер, отличный от предложенных
            cout << "\nПожалуйста, введите корректный номер задачи или код выхода.\n";
            cout << endl;
            break;
        }
        }

    } while (opt != '0'); {//прощаемся с пользователем
        cout << "До скорой встречи!";
    }

    return 0;

}