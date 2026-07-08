#include<stdio.h>

void main()
{
    int matrixA[3][3]={{0,1,2},{4,3,2},{5,7,9}},matrixB[3][3]={{0,1,2},{4,3,2},{5,7,9}}, i,j, sum[3][3]={0};

    for(i=0; i<3; i++)
    {
        for(j=0;j<3;j++) // for summation
        {
            sum[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    printf("Sum of both matrices:\n");
    for(i=0; i<3; i++)
    {
        for(j=0;j<3;j++) // for printing
        {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
}