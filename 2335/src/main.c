//Guilherme Stark//
//LeetCode 2335// 


//espaco=>O(n)//


#include <stdio.h>
#include <stdlib.h>


int fillCups( int* amount, int amountSize ){

    typedef struct dispenser{
    int amount[ 3 ];
    struct dispenser *pNext;
    
    }node;
    

} 


int main(){

    int amount[ 3 ];
    int amountSize = sizeof( amount ) / sizeof( amount[ 0 ] );
    int seconds;
    seconds=fillCups( amount, amountSize );

    printf( "%d", seconds );

    return 0;
}
