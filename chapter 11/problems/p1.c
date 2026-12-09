/*
Write a program to dynamically create an array of size 6 capable of storing 6 integers.
*/

#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int* ptr = (int*)calloc(n,sizeof(int));
    printf("\nEnter the elements \n");
    for(int i=0;i<n;i++){
        scanf("%d",&ptr[i]);
    }
    printf("The elements are \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ptr[i]);
    }
}