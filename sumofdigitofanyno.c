/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim:Sum of Digits of Any Number
*/

#include <stdio.h>
 int main()
{
  int n,d1,sum = 0,d;
  printf("enter number ");
  scanf("%d",&n);
  printf("enter number of digits ");
  scanf("%d",&d);
  for(int i=0; i < d; i++)

 {
   d1 = n % 10;
   sum = sum + d1;
   n=n/10;
 }
   printf("sum of digits is %d ", sum);

 return 0;
}