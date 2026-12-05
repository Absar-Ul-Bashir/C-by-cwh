#include<stdio.h>

int main(){
    //int arr[2][3]={{1,2,3},{5,6,7}};
    //taking el input from user.
    int arr[2][3];
    for(int r=0;r<2;r++){
        printf("Row %d : \n",r+1);
        for(int c=0;c<3;c++){
            scanf("%d",&arr[r][c]);
        }
    }
    //Now printing the elements.
    printf("\n\n\n");
    for(int r=0;r<2;r++){
        for(int c=0;c<3;c++){
            printf("%d\t",arr[r][c]);
        }
        printf("\n\n\n");
    }
}