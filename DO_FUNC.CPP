#include<string.h>
#include<stdio.h>
#include<conio.h>
int Leap(int year)
{
if(year%400==0 || year%100!=0 && year%4==0)
return 1;
else
return 0;
}
void main()
{
int year,ch;
do{
clrscr();
printf("Enter Year : ");
scanf("%d",&year);
if(Leap(year)==1)
printf("%d is Leap Year",year);
else
printf("%d is not Leap Year",year);
printf("/nmore : ");
scanf("%d",&ch);
}while(ch!=0);
}