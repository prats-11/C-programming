/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim: Fibonacci Series
*/
#include <stdio.h>
 int main()
{
  int n, f1 = 0, f2 = 1, f3,i;
  printf("Enter a number of terms:");
  scanf ("%d", &n);
  printf("%d",f1);
  printf("%d",f2);
  for(i = 0; i <= n-2; i++)

    {
     f3 = f1 + f2;
     printf("%d\t",f3);
     f1 = f2;
     f2 = f3;
    }
 return 0;    
}