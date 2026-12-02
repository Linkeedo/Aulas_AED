int maxSubArray( int *nums, int numsSize ) {
/* >>> ESCREVA SUA SOLUÇÃO AQUI DENTRO <<< */
	int soma = 0 , somaTotal = 0 , testeNegativo = 0 , maiorNegativo = 0;
    for ( int i = 0 ; i < numsSize ; i++ ) {
        if ( nums [ i ] < 0 ) {
                testeNegativo++;
                if ( nums [ i ] > maiorNegativo || maiorNegativo == 0 ) {
                    maiorNegativo = nums [ i ];
                }
        }
        if ( soma < 0 )
            soma = 0;

        soma += nums [ i ];
        
        if ( soma > somaTotal )
            somaTotal = soma;
    }
	

    if ( testeNegativo == numsSize )
        return maiorNegativo;
    else
	    return somaTotal;
}
