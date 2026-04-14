// Berke Karagöz - 2023556050
#include <stdio.h>
void selectionSort(int D[], int n) {
    int i, index, j, min;
    for (i = 0; i < (n - 1); i++) {
        min = D[n - 1];
        index = n - 1;
        for (j = i; j < (n - 1); j++) {
            if (D[j] < min) {
                min = D[j];
                index = j;
            }
        }
        if (i != index) {
            D[index] = D[i];
            D[i] = min;
        }
    }
}
