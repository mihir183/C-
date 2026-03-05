//pointer to pointer......
#include<stdio.h>
#include<conio.h>
void main()
{
 int a=5;
 int *a1,**a11;
 a1=&a;
 a11=&a1;
 clrscr();
 printf("a= %d",*a1);
 printf("\naddress of a= %p",a1);
 printf("\na11 = %d",**a11);
 printf("\naddress of a11= %p",a11);

 getch();
}
