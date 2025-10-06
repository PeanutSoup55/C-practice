#include <stdio.h>

int swap(int *n, int *i){
    int temp = *n;
    *n = *i;
    *i = temp;
}

int main(){
    int n = 4, i = 5;
    swap(&n, &i);
    printf("%d %d", n, i );
}