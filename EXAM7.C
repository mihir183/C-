//Array of Pointer
#include<stdio.h>
#include<conio.h>
void main()
{
 int (*mi)[10];
 int y[5]={1,2,3,4,5};
 int i;
 //char (*m)[20];
 clrscr();
 mi=&y;
 for(i=0;i<5;i++)
 {
 printf("\n%d",*(*mi+i));
 }

 getch();
}