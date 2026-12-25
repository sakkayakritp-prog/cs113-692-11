#include <stdio.h>
#include <stdlib.h>
//--------------------
int main(){
    char num[4];
    fgets(num ,4 , stdin);
    int n = atoi(num);
    printf("Binary number of %d is %d%d%d%d\n", n, n >> 3&1, n>>2&1,n>>1&1,n&1);
    
    return 0;
    
}