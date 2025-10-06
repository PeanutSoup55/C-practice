#include <stdio.h>

int squared(int n){
    return n*n;
}

int main(){
    int result = squared(4);
    printf("%d", result);
}