#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 5
int main(){
    //int a[5] = {1,2,3,4,5};
    //int b[5] = {1,2};
    //int c[5] = {0};
    //int d[] = {1,2,3};
    //int e[5];
    //printf("%d %d\n", b[4], e[4]);

    //int scores[SIZE] = {0};
    //int sum = 0;
    //char line[100];
    //for (int i = 0; i < SIZE; i++){
        //printf("scores[%d] = %d\n", i+1, scores[i]);
        //fgets(line, 100, stdin);
        //scores[i] = atoi(line);
        //sum += scores[i];
    //}
    //printf("sum = %d\n",sum);

    //char line[100];
    //fgets(line, 100, stdin);
    // มันจะได้kang\n ถ้าพิมพ์ kang เก็บไว้
    //int len = strlen(line);
    //if (len >0 && line[len-1] == '/n'){
    //    line[len-1] = '/0';    
    //}
    //for (int i; line[i] != '/0'){;}
    char num[4];
    if (fgets(num, sizeof(num), stdin) == NULL) {
        return 0;
    }
    int n = atoi(num);
    char bi[5];

    for (int i = 3; i >= 0; i--){
        if (n % 2 == 1){
            bi[i] = '1';
        } else {
            bi[i] = '0';
        }
        n /= 2;
    }
    bi[4] = '\0';

    printf("%s\n", bi);
    return 0;

}