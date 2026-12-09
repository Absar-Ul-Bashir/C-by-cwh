/*calloc stands for continuous allocation. It initializes each memory block with a default value of 0.Nearly same as malloc*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    scanf("%d", &n);
    int *ptr;
    ptr = (int *)calloc(n, sizeof(int));
    // each el will be 0 by default.
    ptr[n-1] = 5;
    printf("%d",ptr[n-1]);
}