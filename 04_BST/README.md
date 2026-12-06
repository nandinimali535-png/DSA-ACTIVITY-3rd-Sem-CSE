Binary Search Trees (BST)

1. BST Insertion and Searching

File name: "bst_insertion_search.c"

Problem Statement

Write a C program to insert elements into a Binary Search Tree and search for a given element.

Algorithm

1. Create an empty Binary Search Tree.
2. Insert the given elements into the tree.
3. Compare the search element with the root node.
4. If equal, display that the element is found.
5. If smaller, search the left subtree.
6. If greater, search the right subtree.
7. Display the search result.

Sample Input

Search element: 40

Sample Output

Inorder traversal: 20 30 40 50 70
Element found

---

2. BST Deletion

File name: "bst_deletion.c"

Problem Statement

Write a C program to delete a given element from a Binary Search Tree and display the tree after deletion.

Algorithm

1. Create a Binary Search Tree.
2. Insert the given elements.
3. Display the inorder traversal.
4. Read the element to be deleted.
5. Search for the element in the tree.
6. Delete the node according to its number of children.
7. Display the inorder traversal after deletion.

Sample Input

Element to delete: 30

Sample Output

Inorder before deletion: 20 30 40 50 70
Inorder after deletion: 20 40 50 70
