#include<stdio.h>

void main()
{
    int matrix[3][3]={{0,1,2},{4,3,2},{5,7,9}}, i,j, sum;
    for(i=0; i<3; i++)
    {
        sum=0;
        for(j=0;j<3;j++) // for row
        {
            sum = sum + matrix[i][j];
        }
        printf("Sum of %dth row = %d\n", (i+1), sum);
    }

    for(i=0; i<3; i++) // for column
    {
        sum=0;
        for(j=0;j<3;j++)
        {
            sum = sum + matrix[j][i];
        }
        printf("Sum of %dth column = %d\n", (i+1), sum);
    }
}