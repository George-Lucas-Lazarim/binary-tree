#include "binarytree.h"

struct binaryTreeNode* addData (struct binaryTreeNode* root, int data) {
    struct binaryTreeNode* newNode = (struct binaryTreeNode*) malloc (sizeof(struct binaryTreeNode));

    if (newNode == NULL) {
        printf("\nError! Memory allocation failed");
        return NULL;
    }

    newNode->data = data;
    newNode->left = newNode->right = NULL;

    if (root == NULL) return newNode;

    struct queue* auxQueue = createQueue();
    struct binaryTreeNode* auxPointer;

    enqueue(auxQueue, root);

    while (!isEmpty(auxQueue)) {
        auxPointer = dequeue(auxQueue);

        if (auxPointer->left == NULL) {
            auxPointer->left = newNode;
            deleteQueue(&auxQueue);
            return root;
        } else enqueue(auxQueue, auxPointer->left);

        if (auxPointer->right == NULL) {
            auxPointer->right = newNode;
            deleteQueue(&auxQueue);
            return root;
        } else enqueue(auxQueue, auxPointer->right);
    }

    return root;
}

void printTree (struct binaryTreeNode* root) {
    struct queue* auxQueue = createQueue();
    struct binaryTreeNode* auxPointer;

    enqueue(auxQueue, root);

    while (!isEmpty(auxQueue)) {
        auxPointer = dequeue(auxQueue);

        if (auxPointer->left != NULL) enqueue(auxQueue, auxPointer->left);
        if (auxPointer->right != NULL) enqueue(auxQueue, auxPointer->right);

        printf("%d -> ", auxPointer->data);
    }

    printf("NULL");
}