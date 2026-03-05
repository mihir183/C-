#include<stdio.h>
#include<conio.h>
void swap(int a,int b)
{
 int *p1,*p2;

p1=&a;
p2=&b;

*p1=*p1* *p2;
*p2=*p1/ *p2;
*p1=*p1/ *p2;
printf("\nBefor swapping A = %d and B = %d",*p1,*p2);


}
void main()
{

int a,b;
clrscr();
printf("Value of A :");
scanf("%d",&a);
printf("Value of B :");
scanf("%d",&b);

printf("After swapping A = %d and B = %d",a,b);
swap(a,b);

getch();
}
