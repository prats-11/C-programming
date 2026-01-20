#include <stdio.h>
#include <stdlib.h> 
#include <time.h>  

int main() {
    
    int num;   
    int user_num; 

    
    srand(time(NULL));

    num = rand() % 10;

    
    printf("I have a number in my mind (between 0 and 9).\n");
    printf("Can you guess it?\n");

   
    while(1) {
        
        printf("Enter your guess: ");
        scanf("%d", &user_num);

       
        if (num == user_num) {
            
            printf("You're right\n");
            break; 
        }
        else if (num > user_num) {
           
            printf("My number is greater than %d. Try again.\n\n", user_num);
        }
        else {
           
            printf("My number is smaller than %d. Try again.\n\n", user_num);
        }
    }

    return 0;
}