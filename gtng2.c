#include <stdio.h>
int main ()
{
    int num, usernum;
    num = 6;

    printf("I have a number in my mind. Can you guess it?\n");
 
    while(1)
    {
    printf("Enter the guess :");
    scanf("%d", &usernum);   

    if (num == usernum)     
    {
        printf("Number guessed correctly!");
    break;
    }
    else if (num > usernum)
    {
        printf("number is greater than %d.Try again\n\n", usernum);
    }
    else
    {
        printf("number is smaller than %d.Try again\n\n", usernum);
    }
 }
    return 0;
}
