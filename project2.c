#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int Player, Computer = rand() % 3 ;
    /*  0 --> Snake;
        1 --> Water;
        2 --> Gun; */

    printf("choose 0 for snake, 1 for water and 2 for gun \n");
    scanf("%d", &Player);
    printf("%d\n", Computer);

    if(Player == 0 && Computer == 0)
    {
        printf("its a draw!\n");
    }
    else if(Player == 0 && Computer == 1)
    {
        printf("you win!\n");
    }
    else if(Player == 0 && Computer == 2)
    {
        printf("its a lose!\n");
    }
    else if(Player == 1 && Computer == 0)
    {
        printf("its a lose!\n");
    }
    else if(Player == 1 && Computer == 1)
    {
        printf("its a draw!\n");
    }
    else if(Player == 1 && Computer == 2)
    {
        printf("its a win!\n");
    }
    else if(Player == 2 && Computer == 0)
    {
        printf("its a win!\n");
    }
    else if(Player == 2 && Computer == 1)
    {
        printf("its a lose!\n");
    }
    else if(Player == 2 && Computer == 2)
    {
        printf("its a draw!\n");
    }
    else
    {
        printf("something went wrong!");
    }

    return 0;
}