#include<stdio.h>
#include<conio.h>
void main()
{
 clrscr();
 gotoxy(15,1);
 printf("-----------------------------------------------------");
 gotoxy(33,3);
 printf(" Area of Circle :");
 gotoxy(15,5);
 printf("-----------------------------------------------------");
 gotoxy(34,7);
 printf("Pi = %f",3.14159);
 gotoxy(37,9);
 printf("R = %d",5);
  gotoxy(15,11);
 printf("-----------------------------------------------------");
  gotoxy(33,13);
 printf(" Area = %f",3.14159*5*5);
getch();
}