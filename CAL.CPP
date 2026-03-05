#include<stdio.h>
#include<conio.h>
void main()
{
char operation;
int no1,no2;
clrscr();
printf("Enter the Operation(+,-,*,/):");
scanf("%c",operation);
printf("Enter the no1:\n");
scanf("%d",&no1);
printf("Enter the no2:\n");
scanf("%d",&no2);
switch(operation)
{
case'+':
printf("%d",no1+no2);
break;

case'-':
printf("%d",no1-no2);
break;

case '*':
printf("%d",no1*no2);
break;

case '/':
printf("%d",no1/no2);
break;
}
getch();
}