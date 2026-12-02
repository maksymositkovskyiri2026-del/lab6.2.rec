// Лабораторна робота 6.2, варіант 19* — РЕКУРСИВНИЙ спосіб
// Знайти найбільший непарний елемент одновимірного масиву a з n цілих елементів
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

bool IsOdd(int x)
{
    return x % 2 != 0;
}

void Create(int* a, const int n, const int Low, const int High, int i)
{
    if (i < n)
    {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, n, Low, High, i + 1);
    }
}

void Print(const int* a, const int n, int i)
{
    if (i < n)
    {
        cout << setw(4) << a[i];
        Print(a, n, i + 1);
    }
    else
        cout << endl;
}

bool MaxOdd(const int* a, const int n, int i, int& max)
{
    if (i >= n)
        return false;                       

    bool found = MaxOdd(a, n, i + 1, max);  

    if (IsOdd(a[i]) && (!found || a[i] > max))
    {
        max = a[i];                        
        return true;
    }
    return found;
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 15;
    const int Low = -100;
    const int High = 100;
    int a[n];

    Create(a, n, Low, High, 0);
    cout << "Array:" << endl;
    Print(a, n, 0);

    int max;
    if (MaxOdd(a, n, 0, max))
        cout << "Max odd item = " << max << endl;
    else
        cout << "Not found odd items" << endl;

    return 0;
}