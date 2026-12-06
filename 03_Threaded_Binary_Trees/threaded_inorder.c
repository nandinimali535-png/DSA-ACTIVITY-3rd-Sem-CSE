#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* createNode(int value) {
    struct Node* newNode =
        (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

struct Node* insert(struct Node* root, int key) {
    struct Node *parent = NULL, *ptr = root;

    while (ptr != NULL) {
        if (key == ptr->data) {
            printf("Duplicate value\n");
            return root;
        }

        parent = ptr;

        if (key < ptr->data) {
            if (ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        } else {
            if (ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    struct Node* temp = createNode(key);

    if (parent == NULL) {
        root = temp;
    }
    else if (key < parent->data) {
        temp->left = parent->left;
        temp->right = parent;
        parent->lthread = 0;
        parent->left = temp;
    }
    else {
        temp->right = parent->right;
        temp->left = parent;
        parent->rthread = 0;
        parent->right = temp;
    }

    return root;
}

struct Node* leftMost(struct Node* node) {
    if (node == NULL)
        return NULL;

    while (node->lthread == 0)
        node = node->left;

    return node;
}

void inorder(struct Node* root) {
    struct Node* current = leftMost(root);

    while (current != NULL) {
        printf("%d ", current->data);

        if (current->rthread == 1)
            current = current->right;
        else
            current = leftMost(current->right);
    }
}

int main() {
    struct Node* root = NULL;

    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 5);
    root = insert(root, 15);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
