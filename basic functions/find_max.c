#include <stdio.h>

int max(int arr[], int size){
    int max = arr[0];
    for (int i = 0; i < size; i++){
        if (max <= arr[i]){
            max = arr[i];
        }
    }
    return max;
}

int main(){
    int arr[] = {1, 2, 4, 6, 467, 5, 8};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    int result = max(arr, size);
    printf("%d", max(arr, size));
}