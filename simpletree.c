#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "queue.h"
#include "binarytree.h"

int main() {
    struct binaryTreeNode* tree = NULL;
    
    int n;

    printf("\nEnter the number of random elements you want to insert into the binarytree: ");
    scanf("%d", &n);

    srand(time(NULL));
    for (; n > 0; n--) tree = addData(tree, rand() % 1000);
    
    printf("\n");
    printTree(tree);
    printf("\n");
}