#include <math.h>

int numTrees(int n) {
    return roundl( tgammal( ( 2 * n ) + 1 ) / ( tgammal( ( n + 1 ) + 1 ) * tgammal( n + 1 ) ) );
}
