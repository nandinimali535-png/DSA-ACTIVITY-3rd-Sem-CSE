Hashing

1. Linear Probing

File name: "linear_probing.c"

Problem Statement

Write a C program to implement a hash table using the linear probing collision resolution technique.

Algorithm

1. Create a hash table and initialize all positions as empty.
2. Read or define the keys to be inserted.
3. Calculate the hash index using the hash function.
4. If the position is occupied, check the next position.
5. Continue until an empty position is found.
6. Insert the key into that position.
7. Display the hash table.

Sample Input

No input required. Keys are predefined in the program: 23, 43, 13, 27, 37.

Sample Output

Index 0: -1
Index 1: -1
Index 2: -1
Index 3: 23
Index 4: 43
Index 5: 13
Index 6: -1
Index 7: 27
Index 8: 37
Index 9: -1

---

2. Quadratic Probing

File name: "quadratic_probing.c"

Problem Statement

Write a C program to implement a hash table using the quadratic probing collision resolution technique.

Algorithm

1. Create a hash table and initialize all positions as empty.
2. Define the keys to be inserted.
3. Calculate the initial hash index.
4. If a collision occurs, calculate the next position using quadratic probing.
5. Repeat until an empty position is found.
6. Insert the key into the empty position.
7. Display the hash table.

Sample Input

No input required. Keys are predefined in the program: 23, 43, 13, 27, 37.

Sample Output

Index 0: -1
Index 1: -1
Index 2: 13
Index 3: 23
Index 4: 43
Index 5: -1
Index 6: -1
Index 7: 27
Index 8: 37
Index 9: -1
