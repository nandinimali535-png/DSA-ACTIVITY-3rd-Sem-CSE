#include <stdio.h>
#define SIZE 10

int main() {
    int hash[SIZE], keys[] = {23, 43, 13, 27, 37};
    int i, j, key, index;
    int n = 5;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    for (i = 0; i < n; i++) {
        key = keys[i];
        index = key % SIZE;
        j = 0;

        while (hash[index] != -1 && j < SIZE) {
            j++;
            index = (key % SIZE + j * j) % SIZE;
        }

        if (j < SIZE)
            hash[index] = key;
        else
            printf("Could not insert %d\n", key);
    }

    printf("Hash Table using Quadratic Probing:\n");

    for (i = 0; i < SIZE; i++)
        printf("Index %d: %d\n", i, hash[i]);

    return 0;
}
