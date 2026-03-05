#include<stdio.h>
#include<conio.h>
void main()                     //r is make a row
{
int r,c,j,p,no;                 //c is a column
clrscr();
printf("Enter no:");                                       // j is a no
scanf("%d",&no);              //p is a pertan
j=no;
for(r=1;r<=no;r++)
 {
  for(c=1;c<=j;c++)
     {
     printf(" ");
     }
 j--;
 for(p=1;p<=r;p++)
 {
 printf(" $");
 }
 printf("\n");
 }

getch();
}