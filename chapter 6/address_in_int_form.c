#include <stdio.h>

int main()
{
    int a = 10;
    char b = 'A';
    float c=3.33;

    printf("Address of a = %lu",(uintptr_t)&a);
    printf("\nAddress of b = %lu", (uintptr_t)&b);
    printf("\nAddress of c = %lu", (uintptr_t)&c);
    return 0;
}