#include<stdio.h>
#include<stdlib.h>

/*
Sometimes the dynamically allocated memory is insufficient or more than required. realloc is used to allocate memory of new size using the previous pointer and size.
*/

int main(){
    int n;
    scanf("%d", &n);
    int *ptr;
    ptr = (int *)calloc(n, sizeof(int));
    // each el will be 0 by default.
    ptr[n-1] = 5;
    printf("%d", ptr[n-1]);
    ptr = realloc(ptr,(n+3)*sizeof(int));
    //new size allocated to ptr.
}