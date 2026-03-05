#include<stdio.h>
#include<conio.h>
void main()
{
 int a=2,b=5,c;
 int *pa,*pb,*pc;
 clrscr();
 pa=&a;
 pb=&b;
 *pc=*pa+*pb;

 printf("Sum is %d ",*pc);
 getch();
}
