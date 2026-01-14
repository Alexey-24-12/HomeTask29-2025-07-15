#include "function.h"
using namespace std;

void fillArrayInt(int array[], int size) 
{
    srand((NULL));
    for (int i = 0; i < size; i++)
        array[i] = rand() % 100;
}

void showArrayInt(const int array[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

int minElementInt(const int array[], int size) 
{
    int min = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] < min) min = array[i];
    }
    return min;
}

int maxElementInt(const int array[], int size) 
{
    int max = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

void sortArrayInt(int array[], int size) 
{
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) 
        {
            if (array[j] > array[j + 1]) 
            {
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}
void editElementInt(int array[], int index, int newValue) 
{
    array[index] = newValue;
}

void fillArrayDouble(double array[], int size) 
{
    srand((NULL));
    for (int i = 0; i < size; i++)
    {
        array[i] = (double)(rand() % 1000) / 10.0;
    }
}

void showArrayDouble(const double array[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        cout << array[i] << " ";
    }
    cout << endl;
}

double minElementDouble(const double array[], int size) 
{
    double min = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] < min) min = array[i];
    }
    return min;
}

double maxElementDouble(const double array[], int size) 
{
    double max = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}

void sortArrayDouble(double array[], int size) 
{
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) 
        {
            if (array[j] > array[j + 1]) 
            {
                double temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}

void editElementDouble(double array[], int index, double newValue) 
{
    array[index] = newValue;
}

void fillArrayChar(char array[], int size) 
{
    srand((NULL));
    for (int i = 0; i < size; i++)
        array[i] = 'A' + rand() % 26;
}

void showArrayChar(const char array[], int size) 
{
    for (int i = 0; i < size; i++) 
    {
        cout << array[i] << " ";
    }
    cout << endl;
}
char minElementChar(const char array[], int size) 
{
    char min = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] < min) min = array[i];
    }
    return min;
}
char maxElementChar(const char array[], int size) 
{
    char max = array[0];
    for (int i = 1; i < size; i++) 
    {
        if (array[i] > max) max = array[i];
    }
    return max;
}
void sortArrayChar(char array[], int size) 
{
    for (int i = 0; i < size - 1; i++) 
    {
        for (int j = 0; j < size - i - 1; j++) 
        {
            if (array[j] > array[j + 1]) 
            {
                char temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}
void editElementChar(char array[], int index, char newValue) 
{
    array[index] = newValue;
}