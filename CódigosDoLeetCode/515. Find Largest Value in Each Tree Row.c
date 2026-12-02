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
void MaiorLinha( struct TreeNode *root, int **r, int *returnSize, int camada){
	if( root == NULL){
		return;
	}
	
	if( camada >= *returnSize ){
		*returnSize = camada + 1;
		*r = realloc( *r, sizeof( int ) * ( camada + 1 ) );
		( *r )[ camada ] = root->val;
	}
	else{
		if( ( *r )[ camada ] < root->val ){
			( *r )[ camada ] = root->val;
		}
	}

	camada++;
	MaiorLinha( root->left, r, returnSize, camada);
	MaiorLinha( root->right, r, returnSize, camada);
}

int *largestValues( struct TreeNode *root, int *returnSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	*returnSize = 0;

	int camada = 0;
	int *resposta = NULL;
	MaiorLinha( root, &resposta, returnSize, camada);
	return resposta;
}
