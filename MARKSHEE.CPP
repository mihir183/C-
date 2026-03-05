#include<stdio.h>
#include<conio.h>
int sum(int s1,int s2,int s3,int s4,int s5);
void main()
{
int roll,s1,s2,s3,s4,s5,tot=0;
char name;
float ave;
clrscr();
gotoxy(31,1);
printf("Performance Report");
printf("\n--------------------------------------------------------------------------------");
printf("\nRoll No :");
scanf("%d",&roll);
printf("\nName    :");
scanf("%ch",&name);
flushall();
printf("\n-------------------------------------------------------------------------------");
printf("\nSubject                                   : Marks[out of 100]");
printf("\nFundamental of computer orgaization(FCO)  :");
scanf("%d",&s1);
printf("\nFundamental of Web(FOW)                   :");
scanf("%d",&s2);
printf("\nFundamental of Programming-1(Fop-1)       :");
scanf("%d",&s3);
printf("\nBasic mathematics for IT(BM)              :");
scanf("%d",&s4);
printf("\nCommunication Skills(CS)                  :");
scanf("%d",&s5);
printf("\n-------------------------------------------------------------------------------");
printf("\nTotal                                     :%d",sum(s1,s2,s3,s4,s5));
ave=sum(s1,s2,s3,s4,s5)/5;
printf("\nAverage                                   :%f",ave);
if(s1>=35 && s2>=35 && s3>=35 && s4>=35 && s5>=35)
{
printf("\nResult                                    :pass");
}
else
{
printf("\nResult                                    :fail");
}
if(ave>=70)
{
 printf("\nGrade                                    :Distintion");
}
else if(ave<=70 && ave>=60)
{
 printf("\nGrade                                    :First");
}
else if(ave<=60 && ave>=50)
{
 printf("\nGrade                                    :Second");
}
else if (ave>=35)
{
printf("\nGrade                                     :Pass");
}
else{
printf("\nGrade                                     :Fail");
}

getch();
}

int sum(int s1,int s2,int s3,int s4,int s5)
{
 int sum;
 sum=s1+s2+s3+s4+s5;
 return(sum);
}