/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

bool Espelho( struct TreeNode* esquerda, struct TreeNode* direita ){
    if ( esquerda == NULL && direita == NULL)
        return true;

    if( esquerda == NULL || direita == NULL || esquerda->val != direita->val )
        return false;

    return Espelho(esquerda->left, direita->right) && Espelho(esquerda->right, direita->left);
}


bool isSymmetric(struct TreeNode* root) {
    return Espelho( root->left, root->right );
}
