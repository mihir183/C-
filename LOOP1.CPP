#include<stdio.h>
#include<conio.h>
void main()
{
int  x1,x2;
clrscr();
printf("Enter the Number : ");
scanf("%d",&x1);
printf("Enter the Number : ");
scanf("%d",&x2);
for(;x1<=x2;x1++)
{
 printf("%d ",x1);
}

getch();
}