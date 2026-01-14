#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;

#if defined(INTEGER)

void fillArrayInt(int array[], int size);
void showArrayInt(const int array[], int size);
int minElementInt(const int array[], int size);
int maxElementInt(const int array[], int size);
void sortArrayInt(int array[], int size);
void editElementInt(int array[], int index, int newValue);

#define FillArray fillArrayInt
#define ShowArray showArrayInt
#define MinElement minElementInt
#define MaxElement maxElementInt
#define SortArray sortArrayInt
#define EditElement editElementInt

#elif defined(DOUBLE)

void fillArrayDouble(double array[], int size);
void showArrayDouble(const double array[], int size);
double minElementDouble(const double array[], int size);
double maxElementDouble(const double array[], int size);
void sortArrayDouble(double array[], int size);
void editElementDouble(double array[], int index, double newValue);

#define FillArray fillArrayDouble
#define ShowArray showArrayDouble
#define MinElement minElementDouble
#define MaxElement maxElementDouble
#define SortArray sortArrayDouble
#define EditElement editElementDouble

#elif defined(CHAR)

void fillArrayChar(char array[], int size);
void showArrayChar(const char array[], int size);
char minElementChar(const char array[], int size);
char maxElementChar(const char array[], int size);
void sortArrayChar(char array[], int size);
void editElementChar(char array[], int index, char newValue);

#define FillArray fillArrayChar
#define ShowArray showArrayChar
#define MinElement minElementChar
#define MaxElement maxElementChar
#define SortArray sortArrayChar
#define EditElement editElementChar
#endif