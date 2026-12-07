/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

void Arvore( struct TreeNode* root, int **resposta, int* returnSize ){
    if ( root == NULL )
        return;

    Arvore(root->left, resposta, returnSize );

    (*returnSize)++;
    *resposta = realloc ( *resposta, ( ( *returnSize ) * sizeof ( int ) ) );
    (*resposta)[ *returnSize - 1 ] = root->val;

    Arvore( root->right, resposta, returnSize );
}

int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int *resposta = NULL;
    *returnSize = 0;
    Arvore(root, &resposta, returnSize);
    return resposta;
}
