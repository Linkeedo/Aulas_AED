/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

bool Iguais( struct TreeNode* p, struct TreeNode* q ){
    if( p == NULL && q == NULL )
        return true;

    if( p == NULL || q == NULL || p->val != q->val )
        return false;

    return Iguais( p->left, q->left ) && Iguais( p->right, q->right );
}

bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    return Iguais( p, q);
}
