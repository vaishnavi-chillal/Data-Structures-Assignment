/* 13. Binary Tree Level Order Traversal */

#include <stdlib.h>
 
struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};
 
int **levelOrder(struct TreeNode *root, int *returnSize,
                 int **returnColumnSizes) {
    int **result = malloc(2000 * sizeof(int *));
    *returnColumnSizes = malloc(2000 * sizeof(int));
    *returnSize = 0;
 
    if (root == NULL)
        return result;
 
    struct TreeNode *queue[2000];
    int front = 0, rear = 0;
    queue[rear++] = root;
 
    while (front < rear) {
        int count = rear - front;
        result[*returnSize] = malloc(count * sizeof(int));
        (*returnColumnSizes)[*returnSize] = count;
 
        for (int i = 0; i < count; i++) {
            struct TreeNode *node = queue[front++];
            result[*returnSize][i] = node->val;
 
            if (node->left != NULL)
                queue[rear++] = node->left;
 
            if (node->right != NULL)
                queue[rear++] = node->right;
        }
 
        (*returnSize)++;
    }
 
    return result;
}
