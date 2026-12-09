#include<stdio.h>
#include<stdlib.h>
/*
We can use free() function to deallocate the memory. The memory allocated using calloc/malloc is not deallocated automatically.
*/
int main(){
    int n;
    scanf("%d", &n);
    int *ptr;
    ptr = (int *)calloc(n, sizeof(int));
    // each el will be 0 by default.
    ptr[n - 1] = 5;
    printf("%d", ptr[n - 1]); // This should  print 5.
    free(ptr);//Will free the bytes used by ptr.
    printf("\n%d", ptr[n - 1]);//now this should print 0.
}