#include <stdio.h>
#define SIZE 10

int main() {
    int hash[SIZE], i, key, index;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    int keys[] = {23, 43, 13, 27, 37};
    int n = 5;

    for (i = 0; i < n; i++) {
        key = keys[i];
        index = key % SIZE;

        while (hash[index] != -1)
            index = (index + 1) % SIZE;

        hash[index] = key;
    }

    printf("Hash Table using Linear Probing:\n");

    for (i = 0; i < SIZE; i++)
        printf("Index %d: %d\n", i, hash[i]);

    return 0;
}
