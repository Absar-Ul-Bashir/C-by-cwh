#include<stdio.h>
int sumn(int n){
    if(n==1){
        return 1;
    }
    return sumn(n-1)+n;
}

int main(){
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    printf("Sum of first %d natural numbers is : %d",n,sumn(n));
    return 0;
}