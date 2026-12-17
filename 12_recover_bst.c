/* 12. Recover Binary Search Tree */

struct TreeNode {
    int val;
    struct TreeNode *left;
    struct TreeNode *right;
};
 
struct TreeNode *first = NULL;
struct TreeNode *second = NULL;
struct TreeNode *previous = NULL;
 
void inorderRecover(struct TreeNode *root) {
    if (root == NULL)
        return;
 
    inorderRecover(root->left);
 
    if (previous != NULL && previous->val > root->val) {
        if (first == NULL)
            first = previous;
        second = root;
    }
 
    previous = root;
    inorderRecover(root->right);
}
 
void recoverTree(struct TreeNode *root) {
    first = NULL;
    second = NULL;
    previous = NULL;
 
    inorderRecover(root);
 
    if (first != NULL && second != NULL) {
        int temp = first->val;
        first->val = second->val;
        second->val = temp;
    }
}
