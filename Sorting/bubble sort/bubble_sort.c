// Berke Karagöz - 2023556050
#include <stdio.h>
void bubleSort(int D[], int n)
{
    int temp, k, move;

    for (move = 0; move < (n - 1); move++) {

        for (k = 0; k < (n - 1 - move); k++) {
            if (D[k] > D[k + 1]) { //exchange the values
                temp = D[k];
                D[k] = D[k + 1];
                D[k + 1] = temp;
            }
        }
    }
}