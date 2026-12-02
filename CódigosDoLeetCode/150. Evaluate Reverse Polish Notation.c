int evalRPN(char** tokens, int tokensSize) {
    int *pilhaNumeros = malloc( sizeof( int ) );
    int resposta = 0;
    int topoPilha = -1;
    for( int i = 0; i < tokensSize; i++){
        if( *tokens[ i ] == '+' ){
            pilhaNumeros[ topoPilha - 1 ] += pilhaNumeros[ topoPilha ];
            topoPilha--;
        } else {
            if( *tokens[ i ] == '-' && strlen( tokens[ i ] ) == 1 ){
                pilhaNumeros[ topoPilha - 1 ] -= pilhaNumeros[ topoPilha ];
                topoPilha--;
            } else {
                if( *tokens[ i ] == '*' ){
                    pilhaNumeros[ topoPilha - 1 ] *= pilhaNumeros[ topoPilha ];
                    topoPilha--;
                } else {
                    if( *tokens[ i ] == '/' ){
                        pilhaNumeros[ topoPilha - 1 ] /= pilhaNumeros[ topoPilha ];
                        topoPilha--;
                    } else {
                            topoPilha++;
                            pilhaNumeros = realloc( pilhaNumeros, ( topoPilha + 1 ) * sizeof ( int ) );
                            pilhaNumeros[ topoPilha ] = atoi( tokens[i] );
                    }
                }
            }
        }
    }
    resposta = pilhaNumeros[ topoPilha ];
    free(pilhaNumeros);
    return resposta;
}
