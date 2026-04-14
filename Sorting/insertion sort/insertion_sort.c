// Berke Karagöz - 2023556050
#include <stdio.h>
void insertionSort(int D[], int n)
{
    int i, k, key;
    for (i = 1; i < n; i++)
    {
        key = D[i];

        for (k = i - 1; k >= 0 && key <= D[k]; k--)
            D[k + 1] = D[k];   // shift operation
        D[k + 1] = key;  // insert key
    }
}