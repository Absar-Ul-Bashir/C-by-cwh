#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    scanf("%d",&n);
    //If I want to create an array of size n :
    // int arr[n]; -> This is not allowed
    //So we use malloc from stdlib.
    int* ptr;
    ptr = (int*)malloc(n*sizeof(int));
    printf("%d",ptr[0]);
    //This creates it now.(int*) bcs malloc returns a null pointer
}