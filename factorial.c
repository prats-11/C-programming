/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim: Factorial of a Given Number
*/

#include <stdio.h>
 int main()
{
  int n, i = 1, fact = 1;
  printf("Enter a number: ");
  scanf("%d", &n);
  while (i <= n) 
    {
     fact *= i;
     i++;
    }
  printf("Factorial of %d = %d\n", n, fact);
 return 0;    
}