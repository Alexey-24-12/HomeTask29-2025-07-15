#include <iostream>
#include <time.h>
using namespace std;

int main() 
{
    setlocale(LC_ALL, "Russian");
    srand((NULL));

    const int SIZE = 10;

#define INTEGER
#include "function.h"

    int* intArray = new int[SIZE];

    FillArray(intArray, SIZE);
    cout << "\nИсходный массив: ";
    ShowArray(intArray, SIZE);
    cout << "Минимум: " << MinElement(intArray, SIZE) << endl;
    cout << "Максимум: " << MaxElement(intArray, SIZE) << endl;
    SortArray(intArray, SIZE);
    cout << "После сортировки: ";
    ShowArray(intArray, SIZE);
    EditElement(intArray, 2, intArray[0]);
    cout << "После редактирования: ";
    ShowArray(intArray, SIZE);
#undef INTEGER

#define DOUBLE
#include "function.h"
    double* doubleArray = new double[SIZE];

    FillArray(doubleArray, SIZE);
    cout << "\nИсходный массив: ";
    ShowArray(doubleArray, SIZE);
    cout << "Минимум: " << MinElement(doubleArray, SIZE) << endl;
    cout << "Максимум: " << MaxElement(doubleArray, SIZE) << endl;
    SortArray(doubleArray, SIZE);
    cout << "После сортировки: ";
    ShowArray(doubleArray, SIZE);
    EditElement(doubleArray, 2, doubleArray[0]);
    cout << "После редактирования: ";
    ShowArray(doubleArray, SIZE);
#undef DOUBLE

#define CHAR
#include "function.h"
    char* charArray = new char[SIZE];

    FillArray(charArray, SIZE);
    cout << "\nИсходный массив: ";
    ShowArray(charArray, SIZE);
    cout << "Минимум: " << MinElement(charArray, SIZE) << endl;
    cout << "Максимум: " << MaxElement(charArray, SIZE) << endl;
    SortArray(charArray, SIZE);
    cout << "После сортировки: ";
    ShowArray(charArray, SIZE);
    EditElement(charArray, 2, doubleArray[0]);
    cout << "После редактирования: ";
    ShowArray(charArray, SIZE);
#undef DOUBLE

    return 0;
}