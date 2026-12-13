// Lab_06_4_iter.cpp
// Лабораторна робота № 6.4
// Опрацювання та впорядкування одновимірних динамічних масивів
// (ітераційний спосіб)
// Варіант 1

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void   Create(double* a, const int size, const double Low, const double High);
void   Print(const double* a, const int size);
double SumNegative(const double* a, const int size);
int    MaxIndex(const double* a, const int size);
int    MinIndex(const double* a, const int size);
double Product(const double* a, const int from, const int to);
void   Swap(double& x, double& y);
void   SortEven(double* a, const int size);

int main()
{
    srand((unsigned)time(NULL));

    int n;
    cout << "n = "; cin >> n;

    double* a = new double[n];          // динамічний масив

    Create(a, n, -10, 10);
    cout << "a  = "; Print(a, n);

    // 1.1. сума від'ємних елементів
    cout << "Sum of negatives = " << fixed << setprecision(2)
        << SumNegative(a, n) << endl;

    // 1.2. добуток елементів між максимальним і мінімальним
    int imax = MaxIndex(a, n);
    int imin = MinIndex(a, n);
    int from = (imax < imin ? imax : imin) + 1;
    int to = (imax < imin ? imin : imax) - 1;
    cout << "max: a[" << imax << "] = " << a[imax]
        << ", min: a[" << imin << "] = " << a[imin] << endl;
    if (from <= to)
        cout << "Product between max and min = " << Product(a, from, to) << endl;
    else
        cout << "There are no elements between max and min" << endl;

    // 2. впорядкування елементів з парними індексами за зростанням
    SortEven(a, n);
    cout << "a' = "; Print(a, n);

    delete[] a;
    return 0;
}

// заповнення масиву випадковими дійсними числами з діапазону [Low; High]
void Create(double* a, const int size, const double Low, const double High)
{
    for (int i = 0; i < size; i++)
        a[i] = Low + (High - Low) * rand() / RAND_MAX;
}

// виведення масиву в один рядок
void Print(const double* a, const int size)
{
    cout << fixed << setprecision(2);
    for (int i = 0; i < size; i++)
        cout << setw(8) << a[i];
    cout << endl;
}

// сума від'ємних елементів
double SumNegative(const double* a, const int size)
{
    double s = 0;
    for (int i = 0; i < size; i++)
        if (a[i] < 0)
            s += a[i];
    return s;
}

// індекс першого максимального елемента
int MaxIndex(const double* a, const int size)
{
    int imax = 0;
    for (int i = 1; i < size; i++)
        if (a[i] > a[imax])
            imax = i;
    return imax;
}

// індекс першого мінімального елемента
int MinIndex(const double* a, const int size)
{
    int imin = 0;
    for (int i = 1; i < size; i++)
        if (a[i] < a[imin])
            imin = i;
    return imin;
}

// добуток елементів a[from], ..., a[to] (для порожнього проміжку = 1)
double Product(const double* a, const int from, const int to)
{
    double p = 1;
    for (int i = from; i <= to; i++)
        p *= a[i];
    return p;
}

// обмін значень двох змінних
void Swap(double& x, double& y)
{
    double t = x;
    x = y;
    y = t;
}

// впорядкування за зростанням елементів з парними індексами
// (елементи з непарними індексами залишаються на своїх місцях)
void SortEven(double* a, const int size)
{
    for (int i = 0; i < size; i += 2)
    {
        int imin = i;
        for (int j = i + 2; j < size; j += 2)
            if (a[j] < a[imin])
                imin = j;
        Swap(a[i], a[imin]);
    }
}
