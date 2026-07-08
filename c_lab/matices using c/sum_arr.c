#include<stdio.h>

int main()
{
    int arr[10], sum=0, i, *ptr[10]={0};
    float mean;

    for(i=0;i<10;i++)
    {
        printf("Enter element %d:",(i+1));
        scanf("%d", &arr[i]);
    }

    for(i=0;i<10;i++)
    {
        ptr[i]=&arr[i];
        sum = *ptr[i] + sum;
    }

    mean = sum/10;
    printf("Sum of Elements:  %d\nMean of Elements: %.4f\n", sum, mean);
}