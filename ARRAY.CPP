/*
//wap program to check and print all Even no from 8 Element array.
#include<stdio.h>
#include<conio.h>
void main()
{
int x[8],i;
clrscr();
for(i=0;i<=7;i++)
{
 scanf("%d",&x[i]);
}
for(i=0;i<=7;i++)
{
if(x[i]%2==0)
{
 printf("%d ",x[i]);
}
}
getch();
}
  */
/*
//wap to sum of two different single dimation array.
#include<stdio.h>
#include<conio.h>
void main()
{
int x[5]={12,33,44,55,66},a,y[5]={55,77,88,99,12},b,i,sum=0,sum2=0,t;

clrscr();
printf("Array 1\n");
for(a=0;a<=4;a++)
{
printf("%d",x[a]);
printf("\n");
}

printf("Array 1 Total :");
for(a=0;a<=4;a++)
{
sum=sum+x[a];
}
printf("%d",sum);

printf("\n\nArray 2\n");
for(b=0;b<=4;b++)
{
printf("%d",y[b]);
printf("\n");
}

printf("Array 2 Total :");
for(b=0;b<=4;b++)
{
sum2=sum2+y[b];
}
printf("%d",sum2);

printf("\n\nTotal of Array 1 and 2 :");
t=sum+sum2/2;
printf("%d",t);

getch();
}*/

//wap to calculate two dim matrix row and cols:
#include<stdio.h>
#include<conio.h>
void main()
{
int x[2][2],i,j,ch,sum;
clrscr();
for(i=0;i<=1;i++)
{
	for(j=0;j<=1;j++)
	{
	 scanf("%d",&x[i][j]);
	}
}
for(i=0;i<=1;i++)
{   printf("\n");
	for(j=0;j<=1;j++)
	{
	 printf("%d  ",x[i][j]);
	}
	printf("\n");
}
printf("-------");
printf("\n1 . Col sum");
printf("\n2 . row sum");
printf("\n3 . Cross sum");
printf("\n--------");
printf("\nEnter your Values : ");
scanf("%d",&ch);
if(ch==1)
{
clrscr();
for(i=0;i<=1;i++)
{   printf("\n");
	for(j=0;j<=1;j++)
	{
	 printf("%d  ",x[i][j]);
	}
	printf("\n");
}


printf("--------");
	for(j=0;j<=1;j++)
	{
	 printf("\n%d  ",x[0][0]+x[1][0]);
	 printf("%d  ",x[0][1]+x[1][1]);
	}
	}
else if(ch==2)
{
clrscr();
for(i=0;i<=1;i++)
{   printf("\n");
	for(j=0;j<=1;j++)
	{
	 printf("%d  ",x[i][j]);
	}
	printf("\n");
}


printf("--------");
	for(j=0;j<=1;j++)
	{
	 gotoxy(10,2);
	 printf("-->");
	 gotoxy(15,2);
	 printf("%d  ",x[0][0]+x[0][1]);
	 gotoxy(10,4);
	 printf("-->");
	 gotoxy(15,4);
	 printf("%d  ",x[1][0]+x[1][1]);
	}
}
getch();
}