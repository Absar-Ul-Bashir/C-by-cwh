#include<stdio.h>
#include<stdlib.h>

int main(){
    int* ptr = (int*)malloc(10*sizeof(int));
    for(int i=0;i<10;i++){
        ptr[i] = 7*(i+1);
    }
    //stores table of 7 to 7*10, Now making it to 7*15
    ptr = realloc(ptr,15*sizeof(int));
    for (int i = 10; i < 15; i++)
    {
        ptr[i] = 7 * (i + 1);
    }
    for(int i=0;i<15;i++){
        printf("%d x %d = %d\n",7,(i+1),ptr[i]);
    }
}