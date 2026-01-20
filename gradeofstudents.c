/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim: Compute grades of a Student
*/

#include <stdio.h>
 int main()
{
    int m1, m2, m3, m4, m5; float avg;
    printf("enter marks for five subjects\n"); scanf ("%d", &m1) ;
    scanf ("%d", &m2) ;
    scanf ("%d", &m3) ;
    scanf ("%d", &m4) ;
    scanf ("%d", &m5) ;

     if(m1>=40 && m2>=40 && m3>=40 && m4>=40 && m5>=40 )
 {
    avg = (m1+m2+m3+m4+m5) /5.0;
    printf("Student passed\n");
    if(avg>75)
    {
    printf("distinction\n");
    }
    if(avg>=60 && avg<75)
    {
    printf("first grade\n");
    }
    if(avg>=50 && avg<60)
    {
    printf("second grade\n");
    }
    if (avg>=40 && avg<50)
    {
    printf("third grade\n");
    }
 }
    else
   {
     printf("student failed\n");
   }
 return 0;
}