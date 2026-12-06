Threaded Binary Trees

1. Inorder Threaded Binary Tree

File name: "threaded_binary_tree.c"

Problem Statement

Write a C program to create an inorder threaded binary tree and perform inorder traversal.

Algorithm

1. Create an empty threaded binary tree.
2. Insert the given nodes into the tree.
3. Set the left and right threads wherever required.
4. Find the leftmost node.
5. Follow the right links and threads to perform inorder traversal.
6. Display the result.

Sample Input

No input required. Nodes are predefined in the program.

Sample Output

Inorder traversal: 5 10 15 20 30

---

2. Inorder Traversal of a Threaded Binary Tree

File name: "threaded_inorder.c"

Problem Statement

Write a C program to construct a threaded binary tree and display its inorder traversal using threads.

Algorithm

1. Create the threaded binary tree.
2. Set the child links and thread links.
3. Start from the leftmost node.
4. Display the current node.
5. Move to its inorder successor using child links or threads.
6. Repeat until all nodes are visited.

Sample Input

No input required. The tree is predefined in the program.

Sample Output

Inorder traversal: 5 10 15 20 30
