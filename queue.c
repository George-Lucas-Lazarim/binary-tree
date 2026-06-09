#include "queue.h"

struct queue* createQueue() {
    struct queue* queue = (struct queue*) malloc (sizeof(struct queue));

    if (queue == NULL) {
        printf("\nError! Memory allocation failure");
        return NULL;
    }

    queue->front = queue->rear = NULL;

    return queue;
}

bool isEmpty (struct queue* queue) {
    return (queue->front == NULL);
}

void enqueue (struct queue* queue, struct binaryTreeNode* treeNode) {
    struct queueNode* newNode = (struct queueNode*) malloc (sizeof(struct queueNode));

    if (newNode == NULL) {
        printf("\nError! Memory allocation failure");
        return;
    }

    newNode->treeNode = treeNode;
    newNode->next = NULL;

    if (isEmpty(queue)) {
        queue->front = queue->rear = newNode;
    } else {
        queue->rear->next = newNode;
        queue->rear = newNode;
    }
}

struct binaryTreeNode* dequeue (struct queue* queue) {
    if (isEmpty(queue)) {
        printf("\nError! The Queue is Empty");
        return NULL;
    }

    struct queueNode* tempNode = queue->front;
    struct binaryTreeNode* treeNode = tempNode->treeNode;

    queue->front = queue->front->next;

    if (queue->front == NULL) queue->rear = NULL;
    
    free(tempNode);

    return treeNode;
}

void deleteQueue (struct queue** queue) {
    struct queueNode* tempNode;

    while (!isEmpty(*queue)) {
        tempNode = (*queue)->front;
        (*queue)->front = (*queue)->front->next;
        free(tempNode);
    }

    free(*queue);
    *queue = NULL;
}