#include<stdio.h>

int main(){
    int a[] = {1,2,3,4,5,6,7};
    for(int i=0;i<7;i++){
        printf("%lu\n",(uintptr_t)&a[i]);
    }
    //accessing elemnts using pointer
    int *p = a;  // same as &a[0].
    for(int i=0;i<7;i++){
        printf("%d\t",*p);
        p++; //moves to address of next elements
    }
    return 0;
}