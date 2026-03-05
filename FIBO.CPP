#include<stdio.h>
#include<conio.h>
int fibo(int);
void main()
{int no,i;
 clrscr();
 printf("Enter the no:");
 scanf("%d",&no);
 printf("\nFibonacci series is :");
 for(i=0;i<=no;i++){printf("%d ",fibo(i));}
 getch();
}
int fibo(int i)
{
 if(i==0)
 return 0;
 else if(i==1)
 return 1;
 else return(fibo(i-1)+fibo(i-2));
}