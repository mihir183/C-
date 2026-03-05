#include<stdio.h>
#include<conio.h>
void main()
{
int no1,no2,no3;
clrscr();
printf("Enter the No 1:");
scanf("%d",&no1);
printf("\nEnter the No 2:");
scanf("%d",&no2);
printf("\nEnter the No 3:");
scanf("%d",&no3);
if(no1>no2)
{
printf("\nNo 1 is Greatest.");
}
else if(no2>no3)
{
printf("\nNo 2 is Greatest");
}
else
{
printf("\nNo 3 is dGreatest");
}
getch();
}
