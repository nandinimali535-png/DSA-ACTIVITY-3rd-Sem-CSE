Trees

1. Binary Tree Traversals

File name: "binary_tree_traversal.c"

Problem Statement

Write a C program to create a binary tree and perform inorder, preorder, and postorder traversals.

Algorithm

1. Create the binary tree with nodes.
2. For inorder, visit left subtree, root, and right subtree.
3. For preorder, visit root, left subtree, and right subtree.
4. For postorder, visit left subtree, right subtree, and root.
5. Display the traversal results.

Sample Input

No input required. Tree nodes are predefined in the program.

Sample Output

Inorder: 4 2 5 1 3
Preorder: 1 2 4 5 3
Postorder: 4 5 2 3 1

---

2. Level Order Traversal

File name: "level_order_traversal.c"

Problem Statement

Write a C program to perform level order traversal of a binary tree using a queue.

Algorithm

1. Create the binary tree.
2. Insert the root node into the queue.
3. Remove a node from the queue and display it.
4. Insert its left and right child nodes into the queue if they exist.
5. Repeat until the queue becomes empty.

Sample Input

No input required. Tree nodes are predefined in the program.

Sample Output

Level order traversal: 1 2 3 4 5
