#include <stdio.h>

int main()
{
    int a = 10;
    int *b = &a; // stores address of a
    // int *c = &b;
    int **c = &b; // ** bcs it's pointing to address of another pointer.
    printf("%p",c);
    printf("\n%p",b);
    printf("\n%p",*c); //value of address of b that is address of a
    printf("\n%d", **c); // value at address of a that is a
}