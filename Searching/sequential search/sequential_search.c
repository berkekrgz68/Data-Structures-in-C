// Berke Karagöz - 2023556050
#include <stdio.h>
typedef struct st {
    int student_id;
    char name[15];
    char surname[20];
    char department[40];
    float gpa;
}STUDENT;

// Sequential Search for Primary Key
int sequentialSearch(int D[], int key, int n) {
	int i;
	for (i = 0; i < n; i++) {
		if (D[i] == key)
			return i;
	}
	return -1;
}


// Sequential Search for Secondary Key
int secondaryKeySearch(STUDENT D[],
    int N,
    int Result[],
    char* key) {
    int i = 0, k;
    for (k = 0; k < N; k++) {
        if (strcmp(D[k].surname, key) == 0) {
            // found, insert into Result array
            Result[i] = k;
            i++;
        }
    }
    return i;
}
