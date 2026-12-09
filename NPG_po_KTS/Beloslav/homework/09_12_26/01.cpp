#include <iostream>
using namespace std;

int* maxElement(int* a, int n)
{
    int* max = a;

    for (int i = 1; i < n; i++)
    {
        if (*(a + i) > *max)
            max = a + i;
    }

    return max;
}

int main()
{
    int a[10] = {4, 12, 7, 25, 3, 18, 9, 2, 15, 6};

    int* p = maxElement(a, 10);

    cout << "Nai-golqmoto chislo e: " << *p;

    return 0;
}