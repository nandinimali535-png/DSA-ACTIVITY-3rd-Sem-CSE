#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
    int lthread, rthread;
};

struct Node* createNode(int value) {
    struct Node* temp =
        (struct Node*)malloc(sizeof(struct Node));

    temp->data = value;
    temp->left = NULL;
    temp->right = NULL;
    temp->lthread = 1;
    temp->rthread = 1;

    return temp;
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
    struct Node* n20 = createNode(20);
    struct Node* n10 = createNode(10);
    struct Node* n30 = createNode(30);

    n20->left = n10;
    n20->right = n30;
    n20->lthread = 0;
    n20->rthread = 0;

    n10->right = n20;
    n30->left = n20;

    printf("Inorder Traversal: ");
    inorder(n20);

    return 0;
}
