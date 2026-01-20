/* Name : Hake Prathamesh
Roll NO : 25C0036
Batch: B
Branch : Computer Engineering
Aim:
1)Calculate length of string
2)String Reversal
3)Equality check of two Strings
4)Check palindrome
5)Check substring
*/
#include <stdio.h>
#include <string.h>
int main ()
{
char str1[50],str2[50],rstr[50];
printf("\nEnter any string1 : ");
scanf("%s",&str1);
printf("\nEnter any string2 : ");
scanf("%s",&str2);
printf("\nEntered string1 : %s" ,str1 );
printf("\nEntered string2 : %s" ,str2 );
//length
int len=strlen(str1);
printf("\nLength of string1 : %d" ,len);
//compare
int val=strcmp(str1,str2);
if (val!=0)
printf("\nStrings are not equal ");
else
printf("\nStrings are Equal");
//Substring
if(strstr(str1,str2)!=NULL)
printf("\nSubstring found");
else
printf("\nNot found");
//reversal
int i=len-1;
int j=0;
while(i>=0)
{
rstr[j]=str1[i];
i--;
j++;
}
rstr[j]='\0';
printf("\nReversed string=%s",rstr);
val=strcmp(str1,rstr);
if(val!=0)
printf("\nString is not Palindrome");
else
printf("\nString is Palindrome");
return 0;
}
