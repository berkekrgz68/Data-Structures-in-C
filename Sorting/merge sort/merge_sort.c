// Berke Karagöz - 2023556050
#define MAX_SIZE 100
#include <stdio.h>
void mergesort(int D[], int left, int right) {
    int k;
    if (left < right) {
        k = (left + right) / 2; 	// index of midpoint
        mergesort(D, left, k);
        mergesort(D, k + 1, right);

        // merge the two halves
        merge(D, left, k, right);
    }
}

void merge(int D[], int left, int k, int right) {
    int i, j, l = 0;
    int M[MAX_SIZE]; 	// temporary array

    for (i = left, j = k + 1; (i <= k) && (j <= right); ) {
        if (D[i] < D[j]) {
            M[l] = D[i];
            i++;
            l++;
        }
        else {
            M[l] = D[j];
            j++;
            l++;
        }
    }
    // copy the remaining elements to M
    while (i <= k) {
        M[l] = D[i];
        i++;
        l++;
    }
    while (j <= right) {
        M[l] = D[j];
        j++;
        l++;
    }
    // copy M to D
    for (i = left, l = 0; i <= right; i++, l++)
        D[i] = M[l];
}
