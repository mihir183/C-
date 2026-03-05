/*
#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
void main()
{
int ch;
char *name,*a1="_Vaghela",*a2="_Pirtoda",*a3="_Shah",*a4="_Patel",*a5="_Malviya";
char *c;
go:
clrscr();
printf("Enter your name : ");
scanf("%s",name);
if((strcmp(name,"Mihir")==0) || (strcmp(name,"mihir")==0))
{
 c=strcat(name,a1);
 printf("\nWelcom %s.",c);
}
else if((strcmp(name,"Nayan")==0) || (strcmp(name,"nayan")==0))
{
 c=strcat(name,a2);
 printf("\nWelcom %s.",c);
}
else if((strcmp(name,"Henil")==0) || (strcmp(name,"henil")==0))
{
 c=strcat(name,a3);
 printf("\nWelcom %s.",c);
}
else if((strcmp(name,"Janki")==0) || (strcmp(name,"janki")==0))
{
 c=strcat(name,a4);
 printf("\nWelcom %s.",c);
}
else if((strcmp(name,"Manish")==0) || (strcmp(name,"manish")==0))
{
 c=strcat(name,a5);
 printf("\nWelcom %s.",c);
}
else
{
 printf("\nYou enter Wrong values...");
}
printf("\n\nDo you want more...! press 1 :");
printf("\nDo you want next press 0(zero) :");
scanf("%d",&ch);
if(ch==1)
{
goto go;
}
else if(ch==0 && (strcmp(name,"Mihir")==0) || (strcmp(name,"mihir")==0)
|| (strcmp(name,"Manish")==0) || (strcmp(name,"manish")==0)
|| (strcmp(name,"Janki")==0) || (strcmp(name,"janki")==0)
|| (strcmp(name,"Nayan")==0) || (strcmp(name,"nayan")==0)
|| (strcmp(name,"Henil")==0) || (strcmp(name,"henil")==0))
{
goto nxt;
}
else
{
goto ex;
}
nxt:
clrscr();
printf("Welcom %s ",c);
printf("\n\nWhat you want :");
printf("\n\t\t1 .Get name Upeer case.");
printf("\n\t\t2 .Get name Lower case.");
printf("\n\t\t3 . Exit..");
scanf("%d",&ch);
if(ch==1)
{
 strupr(c);
 clrscr();
 printf("Your Upper Name :%s",c);
}
else if(ch==2)
{
 strlwr(c);
 clrscr();
 printf("Your Lower Name : %s",c);
}
else if(ch==3)
{
goto ex;
}
else
{
 goto nxt;
}
ex:
getch();
exit(0);
}   */
/*
#include<stdio.h>
#include<conio.h>
#include<string.h>
void main()
{
char *c1,*c2,ck;
int ch;
st:
clrscr();
printf("Enter the City Name 1 :");
scanf("%s",c1);
printf("Enter the City Name 2 :");
scanf("%s",c2);
ck=strcmpi(c1,c2);
if(ck>0)
{
 printf("City 1 is Bigger than City 2.");
}
if(ck<0)
{
 printf("City 2 is Bigger than City 1.");
}
if(ck==0)
{
 printf("City 1 and City 2 is Equal..!.");
}
printf("\n\nDo u Want more ......!@# press 1 :");
scanf(" %d",&ch);
if(ch==1)
{
 goto st;
}
else
{
 goto ex;
}
ex:
getch();
}
  */


//wap to calculate Sum,Sub,Mul,Div and Rem using User Difine Function.
/*#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
void sum();
void sum()
{
 int x,y;
 clrscr();
 printf("Enter number  1 :");
 scanf("%d",&x);
 printf("Enter number  2 :");
 scanf("%d",&y);
 printf("Sum  is :%d",x+y);
}
void sub();
void sub()
{
 int x,y;
 clrscr();
 printf("Enter number  1 :");
 scanf("%d",&x);
 printf("Enter number  2 :");
 scanf("%d",&y);
 printf("Sub is :%d",x-y);
}
void mul();
void mul()
{
 int x,y;
 clrscr();
 printf("Enter number  1 :");
 scanf("%d",&x);
 printf("Enter number  2 :");
 scanf("%d",&y);

 printf("Mul is :%d",x*y);
}
void div();
void div()
{
 int x,y;
 clrscr();
 printf("Enter number  1 :");
 scanf("%d",&x);
 printf("Enter number  2 :");
 scanf("%d",&y);
 printf("Div is :%d",x/y);
}
void rem();
void rem()
{
 int x,y;
 clrscr();
 printf("Enter number  1 :");
 scanf("%d",&x);
 printf("Enter number  2 :");
 scanf("%d",&y);

 printf("Rem is :%d",x%y);
}

void main()
{
int ch,x,y;
clrscr();
printf("1 . Addition");
printf("\n2 . Subtraction");
printf("\n3 . Multipication");
printf("\n4 . Divide");
printf("\n5 . Rem");
printf("\n6 . Exit");
printf("\nEnter your Choise  :");
scanf("%d",&ch);
switch(ch)
{
	case 1:
	sum();
	break;
	case 2:
	sub();
	break;
	case 3:
	mul();
	break;
	case 4:
	div();
	break;
	case 5:
	rem();
	break;
	case 6:
	getch();
	exit(0);
	default:
	printf("\n\nEnter Right Number...!");
}
getch();
} */


#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void even();
void even()
{
int n;
clrscr();
printf("Enter the Number :");
scanf("%d",&n);
if(n%2==0)
{
 printf("Number %d is Even.",n);
}
else
{
 printf("Number %d is not Even.",n);
}
}
void odd();
void odd()
{
int n;
clrscr();
printf("Enter the Number :");
scanf("%d",&n);
if(n%2==1)
{
 printf("Number %d is Odd.",n);
}
else
{
 printf("Number %d is not Odd.",n);
}
getch();

}

void prnno();
void prnno()
{
int i,n1,n2,n,ch;
printf("Enter N1 Value :");
scanf("%d",&n1);
printf("Enter N2 Value :");
scanf("%d",&n2);
	for(i=n1;i<=n2;i++)
	{
	printf("\n%d",i);
	}

}

void main()
{
int ch;
go:
clrscr();
printf("1 . Even");
printf("\n2 . Odd");
printf("\n3. Print No. from n1 to n2");
printf("\nEnter your Choise :");
scanf("%d",&ch);
switch(ch)
{
case 1:
even();
break;
case 2:
odd();
break;
case 3:
prnno();
default:
printf("\n\nEnter Right Number...!");
}
printf("\n\nDo u want more....press 1:");
scanf("%d",&ch);
if(ch==1)
{
goto go;
}
getch();
}