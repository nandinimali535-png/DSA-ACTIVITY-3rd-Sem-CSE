Graphs

1. Breadth First Search (BFS)

File name: "bfs.c"

Problem Statement

Write a C program to perform Breadth First Search (BFS) traversal of a graph using an adjacency matrix.

Algorithm

1. Create the graph using an adjacency matrix.
2. Mark all vertices as unvisited.
3. Start from vertex 0.
4. Mark the starting vertex as visited and insert it into the queue.
5. Remove a vertex from the queue and display it.
6. Visit its unvisited adjacent vertices and insert them into the queue.
7. Repeat until the queue becomes empty.

Sample Input

No input required. The graph and starting vertex are predefined.

Sample Output

BFS Traversal: 0 1 2 3 4

---

2. Depth First Search (DFS)

File name: "dfs.c"

Problem Statement

Write a C program to perform Depth First Search (DFS) traversal of a graph using an adjacency matrix.

Algorithm

1. Create the graph using an adjacency matrix.
2. Mark all vertices as unvisited.
3. Start DFS from vertex 0.
4. Mark the current vertex as visited and display it.
5. Visit an unvisited adjacent vertex recursively.
6. Continue until all reachable vertices are visited.

Sample Input

No input required. The graph and starting vertex are predefined.

Sample Output

DFS Traversal: 0 1 3 4 2
