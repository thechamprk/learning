#include<stdio.h>

int i,j,matrix[3][4] = {{4,4,4,4},{5,5,5,5},{6,6,6,6}};
void main()
{
    printf("Your matrix is: \n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<4; j++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
    
    printf("It's Transpose is: \n");
    for(j=0; j<4; j++)
    {
        for(i=0; i<3; i++)
        {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}