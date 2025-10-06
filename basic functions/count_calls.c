#include <stdio.h>
void static_var(){
    static int n;
    n++;
    printf("%d\n", n);
}

int main(){
    static_var();
    static_var();
    static_var();
    static_var();
    static_var();
}