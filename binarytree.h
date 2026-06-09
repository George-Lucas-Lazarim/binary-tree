#ifndef BINARYTREE_H
#define BINARYTREE_H

#include <stdio.h>
#include <stdlib.h>
#include "queue.h"

struct binaryTreeNode {
    int data;
    struct binaryTreeNode* left;
    struct binaryTreeNode* right;
};

struct binaryTreeNode* addData (struct binaryTreeNode* root, int data);
void printTree (struct binaryTreeNode* root);

#endif