#include<stdio.h>

int main()
{
    float x;
    int k;
    float value(int p);
    for(k = 1; k < 10; k++)
    {
        x = value(k);
        printf("x = %d\n", x);
    }
}

float value(int p);
