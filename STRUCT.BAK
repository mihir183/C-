#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct student
{
 int srn,sen;
 char cn[20];
 char sn[20];
 int nf,tf,sf;
};
struct student s[500];
void line()
{
 printf("======================================================");
}
void main()
{
int n,i,sum1=0,sum2=0,sum3=0,ch;
clrscr();
printf("How many Record do you want :");
scanf("%d",&n);
if(n>500)
{
printf("\n Invalid Number....!");
}
else
{
	for(i=0;i<n;i++)
	{
	printf("Record : %d",i+1);
	printf("\nStudent Rollno :");
	scanf("%d",&s[i].srn);
	printf("\nStudent Enrollno :");
	scanf("%d",&s[i].sen);
	printf("\nCourse Name :");
	scanf("%s",&s[i].cn);
	printf("\nStudent Name :");
	scanf("%s",&s[i].sn);
	printf("\nNCC Fees Name :");
	scanf("%d",&s[i].nf);
	printf("\nTution Fess Name :");
	scanf("%d",&s[i].tf);
	printf("\nSport Fess Name :");
	scanf("%d",&s[i].sf);
	clrscr();
	}
	line();
	printf("\nRollno Enroll  Course\tName\tNCC\tTF\tSF");
	for(i=0;i<n;i++)
	{
	printf("\n%d \t%d\t %s\t%s \t%d\t%d\t%d\n",s[i].srn,s[i].sen,s[i].cn,s[i].sn,s[i].nf,s[i].tf,s[i].sf);
	}
	line();
	printf("\nTotal ");
	for(i=0;i<n;i++)
	{
	sum1=sum1+s[i].nf;
	sum2=sum2+s[i].tf;
	sum3=sum3+s[i].sf;
	}
	printf("\t\t\t\t%d\t%d\t%d\n",sum1,sum2,sum3);
	line();
	printf("\nDo you want more..press 1");
	scanf("%d",&ch);
	if(ch==1)
	{
	 goto go;
	}
	else
	{
	 exit(0);
	}
}
getch();
}





