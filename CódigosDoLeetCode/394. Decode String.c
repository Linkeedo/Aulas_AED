char* decodeString(char* s) {
    int tamanhoString = strlen( s ), numeroTemp = 0;
    int pilhaNumeros[100];
    char *pilhaString[100];
    int topoNumero = -1, topoString = -1;
    char *resposta = malloc( sizeof( char ) );
    resposta[0] = '\0';

    for( int i = 0; i < tamanhoString ; i++){
        if( s[ i ] >= 48 && s[ i ] <= 57){
            numeroTemp = numeroTemp * 10 + ( s[ i ] - 48);
        }else{
            if( s[ i ] == '[' ){
                topoNumero++;
                pilhaNumeros[ topoNumero ] = numeroTemp;
                numeroTemp = 0;
                topoString++;
                pilhaString[ topoString ] = resposta;
                resposta = malloc( sizeof( char ) );
                resposta[0] = '\0';
            } else{
                if( s [ i ] == ']' ){
                int repetir = pilhaNumeros[ topoNumero ];
                topoNumero--;
                char *stringAnterior = pilhaString [ topoString ];
                topoString--;
            
                int novoTamanho = strlen(stringAnterior) + (repetir * strlen(resposta)) + 1;
                char *temp = malloc(novoTamanho);
                strcpy(temp, stringAnterior);
                
                for (int j = 0; j < repetir; j++) {
                    strcat(temp, resposta);
                }
                
                free(stringAnterior);
                free(resposta);
                resposta = temp;
                } else {
                    int len = strlen(resposta);
                    resposta = realloc(resposta, len + 2);
                    resposta[len] = s[i];
                    resposta[len + 1] = '\0';
                }
            }
        }
    }
    return resposta;
}
