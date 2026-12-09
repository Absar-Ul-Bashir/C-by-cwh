//Snake, water, gun game.
#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    int player,comp;
    srand(time(0));
    //uses the time to generate a random number.
    comp = rand()%3;// this will produce 0,1 or 2;
    printf("\n\nComputer vs Human\n\nEnter 0 for snake, 1 for water, 2 for gun : ");
    scanf("%d",&player);
    if(player==comp){
        printf("\nDraw");
        printf("\nYou : %d , computer : %d", player, comp);
    }
    else if(player==0 && comp==1){
        printf("You won\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
    else if (player == 0 && comp == 2)
    {
        printf("You lost\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
    else if (player == 1 && comp == 0)
    {
        printf("You lost\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
    else if (player == 1 && comp == 2)
    {
        printf("You won\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
    else if (player == 2 && comp == 0)
    {
        printf("You won\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
    else if (player == 2 && comp == 1)
    {
        printf("You lost\n");
        printf("\nYou : %d , computer : %d",player,comp);
    }
}