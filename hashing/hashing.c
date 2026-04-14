// Berke Karagöz - 2023556050
#include <stdio.h>
#include <math.h>
#include <string.h>

//Let's add up the ASCII values of all  characters of the key.
int hash(char* key, int tableSize)
{
	int hashVal = 0;
	int i;
	for (i = 0; key[i] != '\0'; i++)
		hashVal += key[i];
	return hashVal % tableSize;
}


//Let's examine only the first 3 characters of the key.


int hash(char* key, int tableSize)
{
	return (key[0] + 27 * key[1] + 729 * key[2]) % tableSize;
}


//Let's compute a hash value for a string using a weighted sum of characters with a base of 37, including overflow handling.

int hash(char* key, int tableSize)
{
	int hashVal = 0;
	int i;
	for (i = 0; key[i] != '\0'; i++)
		hashVal = hashVal + key[i] * pow(37, i);
	hashVal = hashVal % tableSize;
	if (hashVal < 0)   /* in case overflows occurs */
		hashVal += tableSize;

	return hashVal;
};


//Hash Table Implementation using Quadratic Probing

#define TableSize 997   // a prime number
typedef struct s {
	char id[11];
	char name[20];
	float gano;
}STUDENT;

STUDENT H[TableSize];  // Global Hash Table

void initializeHashTable() {
	int i;
	for (i = 0; i < TableSize; i++)
		strcpy(H[i].id, "");
}

int hashFunction(char* key, int size) {
	int i, j, k, result;
	// 48 is ASCII code of 0
	i = key[10] - 48;   //last digit
	j = key[9] - 48;  // 2nd digit from last
	k = key[6] - 48; // 5th digit from last

	result = (k * 100 + j * 10 + i) % size;

	return result;
}

void insert(STUDENT r) {
	int c, i, p, q;
	p = hashFunction(r.id, TableSize);
	c = 0;
	i = 1;  q = p;
	while ((strcmp(H[p].id, "") != 0) &&
		(strcmp(H[p].id, r.id) != 0) &&
		(c <= TableSize / 2)) {
		c++;
		p = q + i * i;
		i++;
		if (p > TableSize - 1)
			p = p % TableSize;
	}
	//if empty position is found, insert r
	if (strcmp(H[p].id, "") == 0) {
		strcpy(H[p].id, r.id);
		strcpy(H[p].name, r.name);
		H[p].gano = r.gano;
	}
	else if (strcmp(H[p].id, r.id) == 0)
		printf("Error, the same student cannot appear twice\n");
	else
		printf("Overflow, counter has reached its limit\n");
}





