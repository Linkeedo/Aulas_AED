void ordenar(int* nums, int esquerda, int direita ){
    int esquerdaT = esquerda;
    int direitaT = direita;
    int meio = nums[ ( esquerda + direita ) / 2 ];
    int temp;
    do{
        while( nums[ esquerda ] < meio )
            esquerda++;
        while( nums[ direita ] > meio )
            direita--;
        if( esquerda <= direita ){
            temp = nums[ esquerda ];
            nums[ esquerda ] = nums[ direita ];
            nums[ direita ] = temp;
            esquerda++;
            direita--;
        }
    }while( esquerda <= direita );
    if( esquerdaT < direita )
        ordenar( nums, esquerdaT, direita);
    if( esquerda < direitaT )
        ordenar( nums, esquerda, direitaT);
}

bool containsDuplicate(int* nums, int numsSize) {
   ordenar(nums, 0, numsSize - 1 );
   for( int i = 1; i < numsSize ; i++ ){
        if( nums[ i ] == nums[ i - 1 ] )
            return true;
   }
   return false;
}
