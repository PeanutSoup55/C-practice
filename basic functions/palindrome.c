#include <stdio.h>
#include <string.h>

int palindrome(char str[]){
    int size = strlen(str);
    for(int i = 0; i < size/2; i++){
        if (str[i] != str[size-i-1]){
            return 0;
        }
    }
    return 1;
}

int main(){
    char n[] = "maddam";
    printf("%d", palindrome(n));
}