#include <stdio.h>

void swap(int* x, int* y)
{
    //change here is depicted in address passed.
    int c = *x;
    *x = *y;
    *y = c;
}

int main()
{
    int a = 10, b = 20;
    printf("Before swap a = %d and b =%d",a,b);
    swap(&a,&b); //now address is passed.
    printf("\nAfter swap a = %d and b =%d", a, b);
    return 0;
}