/*#include <stdio.h>
int main ()
{
  int i = 1;
  while (i<=3)
  {
    printf("Prats\n");
    i++;
  }
return 0;
}
#include <stdio.h>
int main ()
{

  while (1)
  {
    printf("Prats\n");

  }
return 0;
}*/

/*#include <stdio.h>

int main()
{ int a = 9,b=1,c;
    c = a + b;
  printf("%d\n",c);
  return 0;
}
  */
/*
#include <stdio.h>
int main ()
{
  printf("Hi variables\n");
  int a;
  double b;
  char j = 'p';

  printf("the value of j is:%c\n",j);
  scanf("%lf",&b);
  printf("the value of b is:%.4lf\n",b);
  scanf("%d",&a);
  printf("the value of a is:%d\n",a);
}
*/
/*
 #include <stdio.h>
 int main()
 {
  int age = 24 ;
  char grade = 'A';
  printf("The age of the student is:%d\nThe Grade of the student is:%c\n", age , grade);
 }
*/
/*
 #include <stdio.h>
 int main()
  {
    int a,b,sum;
    printf("Value of a:");
    scanf("%d",&a);
    printf("Value of b:");
    scanf("%d",&b);
    printf("sum=%d\n",sum = a+b);
    return 0;
  }
*/
/*
   #include <stdio.h>
   int main()
   {
    int a=2,b=3,swap;

    swap = b;
    b=a;
    a=swap;
    printf("The new value of a is:%d\n",a);
    printf("The new value of b is:%d\n",b);
    return 0;
   }
*/

/*
#include <stdio.h>
 #include <math.h>
 int main()
 {
  float pi=3.1416,area;
  int r;
  printf("Enter Radius:");
  scanf("%d",&r);
  area = pi * r * r;
  printf("Area of Circle is:%.2f\n",area);
  return 0;
 }
*/
/*
 #include<stdio.h>
 int main()
 {
  int a = 9;
  printf("The value of a is:%d\n",a);  //9
  printf("The value of a is:%d\n",--a);//8
  printf("The value of a is:%d\n",a++);//8
  printf("The value of a is:%d\n",--a);//8
  printf("The value of a is:%d\n",a--);//8
  printf("The value of a is:%d\n",a--);//7
  printf("The value of a is:%d\n",++a);//7
  printf("The value of a is:%d\n",a++);//7
  printf("The value of a is:%d\n",a);  //8
  return 0;
 }
*/
/*
#include<stdio.h>
int main()
{
  int a,b;
  printf("Enter the value of a:");
  scanf("%d",&a);
  printf("Enter the value of b:");
  scanf("%d",&b);
  printf("Addition of a and b is:%d\n",a+b);
  printf("Subtraction of a and b is:%d\n",a-b);
  printf("Multiplication of a and b is:%d\n",a*b);
  printf("Quotient of a and b is:%d\n",a/b);
  printf("Remainder of a and b is:%d\n",a%b);
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int a,b;
  printf("Enter value of first number:\n");
  scanf("%d",&a);
  printf("Enter value of second number:\n");
  scanf("%d",&b);
  printf("%d\n",a>b);
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int age;
  printf("Enter the age of citizen:");
  scanf("%d",&age);
  printf("%d\n",age>=18);
  return 0;
}
*/
/*
#include <stdio.h>
int main()
  {
    int age;
  printf("Enter age of voter:");
  scanf("%d",&age);
  if(age>=18)
  {
  printf("eligible to vote\n");
  }
  else
  {
  printf("underage\n");
  }
    return 0;
  }
*/
/*
#include<stdio.h>
int main()
{
  int marks;
  printf("Enter Marks of the student:");
  scanf("%d",&marks);
  if (marks>=90)
  {
    printf("Grade A\n");
  }
  else if(marks>=75)
  {
    printf("Grade B\n");
  }
  else if(marks>=60)
  {
    printf("Grade C\n");
  }
  else if(marks>=40)
  {
    printf("Grade D\n");
  }
  else
  {
    printf("The Student is Failed\n");
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int a;
  printf("Enter the value:");
  scanf("%d",&a);
  if(a%2 == 0)
  {
    printf("Even Input:%d\n",a);
  }
  else
  {
    printf("Odd Input:%d\n",a);
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int marks, attendance;
  printf("Enter the Marks of the Student:");
  scanf("%d",&marks);
  printf("Enter the Attendance of the Student:");
  scanf("%d",&attendance);
  if(marks>=40)
  {
    printf("The student is passed\n");
    if(attendance>=75)
    {
    printf("Attendance is maintained\n");
    }
    else
    {
    printf("Defaulter\n");
    }
  }
  else
  {
  printf("The Student is Failed\n");
  }
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int day;
  printf("Enter number for checking day in a week:\n");
  scanf("%d",&day);

  switch(day)
  {
    case 1:
    printf("Monday\n");
    break;
    case 2:
    printf("Tuesday\n");
    break;
    case 3:
    printf("Wednesday\n");
    break;
    case 4:
    printf("Thursday\n");
    break;
    case 5:
    printf("Friday\n");
    break;
    case 6:
    printf("Saturday\n");
    break;
    case 7:
    printf("Sunday\n");
    break;
    default:
    printf("Invalid Input should be between(0 to 7)\n");
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int a,b;
  printf("Enter number 1:\n");
  scanf("%d",&a);
  printf("Enter number 2:\n");
  scanf("%d",&b);
  if(a>b)
  {
   printf("a is bigger: %d\n",a);
  }
  else
  {
    printf("b is bigger: %d\n",b);
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int year;
  printf("Enter year:");
  scanf("%d",&year);
  if((year % 400 == 0) ||(year%4 == 0 && year%100!=0 ))
  {
    printf("The given year is leap");
  }
  else
  {
    printf("The given year not a leap year");
  }
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int a, b, operation;
  printf("Enter number 1:\n");
  scanf("%d", &a);
  printf("Enter number 2:\n");
  scanf("%d", &b);
  printf("Enter operation:\n");
  scanf("%d", &operation);
  switch (operation)
  {
  case 1:
    printf("addition:%d\n", a + b);
    break;
  case 2:
    printf("substraction:%d\n", a - b);
    break;
  case 3:
    printf("multiplication:%d\n", a * b);
    break;
  case 4:
    printf("division:%.2f\n", (float)a / b);
    break;
  default:
    printf("Invalid Choice\n");
    break;
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int i=0;
  //scanf("%d",&i); if not initialized (i=0/i=1) use this for input
  while(i<5)
  {
    printf("Hlw World\n");
    i++;
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int i=1;
  while(i<=5)
  {
   printf("%d\n",i);
   i++;
  }
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int i = 1, j = 1;
  while (i <= 5)
  {
    j = 1;
    while (j <= i - 1)
    {
      printf("*");
      j++;
    }
    printf("*\n");
    i++;
  }
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int i;
  for (i = 1; i <= 5; i++)
  {
    printf("The value of i is: %d\n", i);
  }
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int i = 1;
  do
  {
    printf("The value of i is: %d\n", i);
    i++;
  } while (i <= 5);
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int i = 1;
while(i<=10)
  {
    printf("%d ",i);
    i++;
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int i;
  for(i=1;i<=10;i++)
  {
    printf("%d ",i);
  }
}
*/
/*
#include<stdio.h>
int main()
{
 int i=1;
 while(i<=10)
 {
  printf("%d ",i);
  i++;
  return 0;
 }
}
*/
/*
#include <stdio.h>
int main()
{
  int i = 1;
  do
  {
    printf("%d ", i);
    i++;
  } while (i <= 10);
  return 0;
}
*/
/*
#include <stdio.h>
int main()
{
  int i = 1, n, sum = 0;
  printf("Enter the number:");
  scanf("%d", &n);
  while (i <= n)
  {
    sum = sum + i;
    i++;
  }
  printf("Sum=%d\n", sum);
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int i,n;
  printf("Enter the Number=");
  scanf("%d",&n);
  for(i=1; i<=10;i++)
  {
    printf("%d x %d = %d\n",n , i,n*i);
  }
}
*/
/*
#include<stdio.h>
int main()
{
  int i=10;
  while(i>=1)
  {
   printf("%d ",i);
   i--;
  }
printf("\n");
}
*/
/*
#include <stdio.h>
int main()
{
  int i, fact = 1;
  printf("Enter number = ");
  scanf("%d", &i);
  for (i = i; i >= 1; i--)
  {
    fact = fact * i;
  }
  printf("Factorial = %d\n", fact);
}
*/
/*
#include <stdio.h>
int main()
{
  int i;
  do
  {
    printf("Enter the number = ");
    scanf("%d", &i);
  } while (i != 0);
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int i,sum=0;
  for(i=0;i<=20;i++)
  { if( i%2 == 0)
    {
    sum = sum + i;
    }
  }
  printf("The sum of even numbers between 1 to 20 = %d\n",sum);
}
*/
/*
#include <stdio.h>

int main()
{
    int i, sum = 0;

    for (i = 1; i <= 20; i++)
    {
        if (i % 2 != 0)
            continue;      // skip odd numbers

        sum += i;          // only even numbers reach here
    }

    printf("The sum of even numbers between 1 to 20 = %d\n", sum);

    return 0;
}
*/
/*
#include <stdio.h>
int main()
    {
      int i;
      do
      {
        printf("Enter Number = ");
        scanf("%d",&i);
      } while (i >= 0);
      printf("Loop Terminated");
      return 0;
    }
*/
/*
#include<stdio.h>
int main()
{
  int i,j,n;
  printf("Enter value = ");
  scanf("%d",&n);
  i=1;
  while(i<=n)
  {
    j=1;
    while(j<=n-1)
    {
      printf("* ");
      j++;
    }
  printf("*\n");
  i++;
  }
}
*/
/*
#include <stdio.h>

int main()                                     //gpt
{
    int i, j, n;

    printf("Enter value = ");
    scanf("%d", &n);

    i = 1;
    while (i <= n)
    {
        j = 1;
        while (j <= n)
        {
            printf("* ");
            j++;
        }
        printf("\n");
        i++;
    }

    return 0;
}
*/
/*
#include <stdio.h>

int main()
{
  int i, j, n;
  printf("Enter value = ");
  scanf("%d", &n);
  for (i = 1; i <= n; i++)
  {
    for (j = 1; j <= n; j++)
    {
      printf("* ");
    }
    printf("\n");
  }
  return 0;
}
*/
/*
#include <stdio.h>

int main()
{
  int i = 1, j = 1, n;
  printf("Enter the number = ");
  scanf("%d",&n);
  for (i=1;i<=n;i++)
  {
    for (j=1;j<=i;j++)
    {
      printf("* ");
    }
    printf("\n");
  }
  return 0;
}
*/
/*
#include<stdio.h>
int main()
{
  int x = printf("Hello\n");
  printf("%d\n",x);
  return 0;
}
*/
#include <stdio.h>

void printhello();

int main()
{
  printhello();
  printhello();
  printhello();
  return 0;
}
void printhello()
{
printf("Hello\n");
printf("Goodbye\n");
}