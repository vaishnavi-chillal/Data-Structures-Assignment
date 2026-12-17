/* 9. Generate Unique Binary Search Trees */

#include <stdlib.h>
 
struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};
 
struct TreeNode *newNode(int value) {
    struct TreeNode *node = malloc(sizeof(struct TreeNode));
    node->val = value;
    node->left = NULL;
    node->right = NULL;
    return node;
}
 
struct TreeNode *cloneTree(struct TreeNode *root) {
    if (root == NULL)
        return NULL;
 
    struct TreeNode *node = newNode(root->val);
    node->left = cloneTree(root->left);
    node->right = cloneTree(root->right);
    return node;
}
 
struct TreeNode **generate(int start, int end, int *size) {
    if (start > end) {
        struct TreeNode **arr = malloc(sizeof(struct TreeNode *));
        arr[0] = NULL;
        *size = 1;
        return arr;
    }
 
    struct TreeNode **result = NULL;
    int count = 0;
 
    for (int i = start; i <= end; i++) {
        int leftSize, rightSize;
        struct TreeNode **left = generate(start, i - 1, &leftSize);
        struct TreeNode **right = generate(i + 1, end, &rightSize);
 
        for (int j = 0; j < leftSize; j++) {
            for (int k = 0; k < rightSize; k++) {
                result = realloc(result,
                    (count + 1) * sizeof(struct TreeNode *));
 
                result[count] = newNode(i);
                result[count]->left = cloneTree(left[j]);
                result[count]->right = cloneTree(right[k]);
                count++;
            }
        }
 
        free(left);
        free(right);
    }
 
    *size = count;
    return result;
}
 
struct TreeNode **generateTrees(int n, int *returnSize) {
    if (n == 0) {
        *returnSize = 0;
        return NULL;
    }
 
    return generate(1, n, returnSize);
}
