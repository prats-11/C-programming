#include <stdio.h>
int main ()
{
    int num, usernum;
    num = 6;

    printf("I have a number in my mind. Can you guess it?\n");
    printf("Enter the guess :");
    scanf("%d", &usernum);   

    if (num == usernum)     
    {
        printf("Number guessed correctly!");
    }
    else if (num > usernum)
    {
        printf("number is greater than %d", usernum);
    }
    else
    {
        printf("number is smaller than %d", usernum);
    }

    return 0;
}
