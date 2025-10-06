#include <stdio.h>

int factorial(int n){
    for (int i = n - 1; i > 0; i--){
        n = n * i;
    }
    return n;
}

int main(){
    int a = 3;
    printf("%d", factorial(a));
}