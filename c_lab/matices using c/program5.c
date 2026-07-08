#include<stdio.h>

int main()
{
    int j = 5, i;
    funct(++j, i);
    printf("%d", ++j);
}

funct(m,n)
int m,n;
{
    printf("m = %d\n", ++m);
    printf("n = %d\n", ++n);
}
