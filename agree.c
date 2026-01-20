#include <stdio.h>


int main(void)
{
    char Agree = scanf("Do you agree? (Y / n) ");
    if (Agree == 'Y' || Agree == 'y')
    {
        printf("You agreed the terms and conditions.\n");
    }
    else if (Agree == 'N' || Agree == 'n')
    {
        printf("You didn't agreed the terms and conditions.\n");
    }
    else
    {
        printf("Sorry enter Y / n..........ERROR 404: Invalid Input\n");
    }
}