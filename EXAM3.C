#include<stdio.h>
#include<conio.h>
void main()
{                           //Void poinet
 int a=5;
 float b=3.14;
 void *vp;
 clrscr();
 vp=&a;
 printf("A = %d",*(int *)vp);
 vp=&b;
 printf("\nb = %.2f",*(float *)vp);

 getch();
}
