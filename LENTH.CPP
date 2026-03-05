#include<stdio.h>
#include<conio.h>
void main()
{
 int len=0;
 char name[10],i=0;
 clrscr();
 printf("Enter Name:");
 gets(name);
 while(name[len])
 {
 len++;
 }
 printf("\nLenth is %d",len);
 getch();

}