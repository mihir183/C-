//wap to print -1 to -10 and convert to positive number using abs function..
#include<string.h>
#include<stdio.h>
#include<conio.h>
#include<MATH.h>
void main()
{
int i;
clrscr();
printf("This is Normal value(Negative number):");
for(i=-1;i>=-10;i--)
{
 printf("\n%d",i);
}
printf("\nThis is abs value :");
for(i=-1;i>=-10;i--)
{
 printf("\n%d",abs(i));
}
getch();
}