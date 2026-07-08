#include<stdio.h>

int i, largest;
int main() {
    int num[15] = {1,2,3,4,5,6,7,8,9,100,11,12,13,14,15};
    largest = num[0];
    for(i=0; i<15; i+=1) {
        if (num[i] > largest) {
            largest = num[i];
        }
    }
    printf("Largest Element of given numbers = %d\n", largest);
    return 0;
}