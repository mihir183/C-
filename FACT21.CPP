#include<stdio.h>
#include<conio.h>
int factorial(int);
void main()
{
int no;
clrscr();
scanf("%d",&no);
printf("Fact of %d is %d",no,factorial(no));
getch();
}
int factorial(int no)
{
 int fact=1;
 if(no==1)
 return 1;
 else
 return fact=no*factorial(no-1);
}