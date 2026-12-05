#include<stdio.h>

int sum(int a, int b){ 
    //This can never change the value of a and b as copy is passed.
    printf("%d",a+b);
}

int main(){
    int a=10,b=20;
    sum(a,b); // here copy of a and b is transferred to function.
    return 0;
}