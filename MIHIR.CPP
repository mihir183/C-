#include<stdio.h>
#include<conio.h>
int add(int a,int b,int c,int d,int e);
void main()
{
int s1,s2,s3,s4,s5,tot,avg;
float per;
clrscr();
printf("		Performance report");
printf("\n---------------------------------------------------------");
printf("\n Roll No:68");
printf("\n Name   :Vaghela Mihir Vijay Bhai");
printf("\n---------------------------------------------------------");
printf("\n subject			: Marks [out of 100]");
printf("\n Fundamental of Computer Organization(FCO)	: ");
scanf("\n%d",&s1);
printf("\n Fundamental of Web(FOW)			: ");
scanf("\n%d",&s2);
printf("\n Fundametal of Programing-1(FOP-1)		: ");
scanf("\n%d",&s3);
printf("\n Basic Mathematics for IT(BM)	         	: ");
scanf("\n%d",&s4);
printf("\n Communication Skills(CS)			: ");
scanf("\n%d",&s5);
printf("\n---------------------------------------------------------");
printf("\nTotal                                           :",add(s1,s2,s3,s4,s5));

getch();
}
int add(int a,int b,int c,int d,int e)
{
 int  tot;
 tot=a+b+c+d+e;
 return(tot);
}