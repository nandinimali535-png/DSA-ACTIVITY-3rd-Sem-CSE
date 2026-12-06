#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data, npl;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* node =
        (struct Node*)malloc(sizeof(struct Node));

    node->data = value;
    node->npl = 0;
    node->left = NULL;
    node->right = NULL;

    return node;
}

struct Node* merge(struct Node* h1, struct Node* h2) {
    if (h1 == NULL) return h2;
    if (h2 == NULL) return h1;

    if (h1->data > h2->data) {
        struct Node* temp = h1;
        h1 = h2;
        h2 = temp;
    }

    h1->right = merge(h1->right, h2);

    if (h1->left == NULL ||
        h1->left->npl < h1->right->npl) {
        struct Node* temp = h1->left;
        h1->left = h1->right;
        h1->right = temp;
    }

    if (h1->right == NULL)
        h1->npl = 0;
    else
        h1->npl = h1->right->npl + 1;

    return h1;
}

void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main() {
    struct Node* heap1 = NULL;
    struct Node* heap2 = NULL;

    heap1 = merge(heap1, createNode(10));
    heap1 = merge(heap1, createNode(20));
    heap1 = merge(heap1, createNode(5));

    heap2 = merge(heap2, createNode(15));
    heap2 = merge(heap2, createNode(30));
    heap2 = merge(heap2, createNode(8));

    struct Node* result = merge(heap1, heap2);

    printf("Merged Leftist Heap (Preorder): ");
    preorder(result);

    return 0;
}
