#include<stdio.h>

int main(){
    int arr[10] = {9,1,2,2,5,5,1,3,3,4};
    
    printf("Your telephone number is: ");
    for(int i = 0; i<=9; i++){
        printf("%d",arr[i]);
    }
    printf("\n");

    int size = sizeof(arr) / sizeof(arr[2]);

    printf("Size of array : %d\n", size);
}