#include<stdio.h>

int main() {
    int age = 22;
    int *ptr = &age;
    int _age = *ptr;

    printf("age location: %p\n", &age);
    printf("age location: %u\n", &age); // in simpler format using %u
    printf("age location: %p\n\n", ptr); //which we had stored in ptr

    printf("ptr location: %p\n", &ptr);
    printf("ptr location: %u\n\n", &ptr);

    printf("age: %d\n", age);
    printf("age: %d\n", *ptr);
    printf("age: %d\n", *(&age));

    return 0;
}