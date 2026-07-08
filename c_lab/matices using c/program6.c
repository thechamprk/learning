#include<stdio.h>

int main()
{
    int a, b = 100;
    printf("a = %d and b = %d\n", a, b);
    a = NEW_VAL(b);
    printf("a = %d and b = %d\n", a, b);
}

NEW_VAL(int k)
{
    int a;
    printf("a = %d\n", a);
    a = k;
    return(a%2);
}
