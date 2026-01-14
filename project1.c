#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // initialize random number generator
    srand(time(0));

    // generate random number between 1 and 100
    int random_number = (rand() % 100) + 1;
    int guessed;
    int no_of_guesses = 0;
    // generate random number
    // printf("Random number: %d\n", random_number);

    do
    {
        printf("guess the number: ");
        scanf("%d", &guessed);

        if(guessed > random_number)
        {
            printf("lower number please! \n");
        }
        else if(guessed<random_number)
        {
            printf("higher number please! \n");
        }
        else
        {
            printf("congrats!!\n");
        }
        no_of_guesses++;

    } while(guessed != random_number);
    printf("you guessed the number in: %d guesses", no_of_guesses);

    return 0;
}