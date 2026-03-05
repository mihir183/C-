#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
int no1,no2,m;
char ch;
st:
clrscr();
printf("----------------------------------------------");
printf("\nEnter The No 1 :");
scanf("%d",&no1);
printf("\nEnter the No2 :");
scanf("%d",&no2);
printf("----------------------------------------------");
printf("\n1 . Addition");
printf("\n2 . Subtraction");
printf("\n3 . Division");
printf("\n4 . Multipication");
printf("\n5 . Exit ");
printf("\n----------------------------------------------");

printf("\n----------------------------------------------");
printf("\nEnter the Choise : ");
scanf(" %c",&ch);
printf("\n----------------------------------------------");
switch(ch)
{
case '1':
case 'A':
case 'a':
printf("\nAddition is : %d",no1+no2);
printf("\n----------------------------------------------");
printf("\nDo you want to more.Press...1 : ");
scanf("%d",&m);
if(m==1)
{
goto st;
}
else
{
 exit(0);
}
break;

case '2':
case 'B':
case 'b':
printf("\nSubtraction is : %d",no1-no2);
printf("\n----------------------------------------------");
printf("\nDo you want to more.Press...1 : ");
scanf("%d",&m);
if(m==1)
{
goto st;
}
else
{
 exit(0);
   }
break;

case '3':
case 'c':
case 'C':
printf("\nDivision is : %d",no1/no2);
printf("\n----------------------------------------------");
printf("\nDo you want to more.Press...1 : ");
scanf("%d",&m);
if(m==1)
{
goto st;
}
else
{
 exit(0);
  }
break;

case '4':
case 'd':
case 'D':
printf("\nMultipication is  : %d",no1*no2);
printf("\n----------------------------------------------");
printf("\nDo you want to more.Press...1 : ");
scanf("%d",&m);
if(m==1)
{
goto st;
}
else
{
 exit(0);
 }
break;

case '5':
case 'e':
case 'E':
exit(0);

break;


default :
printf("\nInvaliad No...!");
}
getch();
}