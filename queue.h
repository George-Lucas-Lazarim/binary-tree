#ifndef QUEUE_H
#define QUEUE_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "binarytree.h"

struct queueNode {
    struct binaryTreeNode* treeNode;
    struct queueNode* next;
};

struct queue {
    struct queueNode* front;
    struct queueNode* rear;
};

struct queue* createQueue();
bool isEmpty (struct queue* queue);
void enqueue (struct queue* queue, struct binaryTreeNode* treeNode);
struct binaryTreeNode* dequeue (struct queue* queue);
void deleteQueue (struct queue** queue);

#endif