#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
int n,ch,no1,no2,no3,amt,year,n2000=0,n500,n200,n100,n50,n20,n10,n5,n2,n1;
char a,v;
clrscr();
printf("------------------------------------------");
printf("\np1 . Maximum between Two number");
printf("\np2 . Maximum between Three number");
printf("\np3 . Find Positive OR Negative.");
printf("\np4 . Number is divisible 5 and 11 OR not");
printf("\np5 . Check no is Even Or Odd.");
printf("\np6 . Check Year to Leap or Not.");
printf("\np7 . Value is Alphabet OR Not.");
printf("\np8 . Check Alphabet Or Not And Check Vowel.");
printf("\np9 . Check Alphabet , Digit and Special Character.");
printf("\np10 . Check Value is Uppercase OR Lowercase.");
printf("\np11 . Input week Number and check Week day.");
printf("\np12 . Input Number and check Month and day of month.");
printf("\np13 . Count total number of notes in given Amount.");
printf("\n------------------------------------------");
printf("\nEnter your choise : ");
scanf("%d",&ch);
if(ch==1)
{
goto p1;
}
else if(ch==2)
{
 goto p2;
}
else if(ch==3)
{
goto p3;
}
else if(ch==4)
{
goto p4;
}
else if(ch==5)
{
goto p5;
}
else if(ch==6)
{
goto p6;
}
else if(ch==7)
{
goto p7;
}
else if(ch==8)
{
goto p8;
}
else if(ch==9)
{
goto p9;
}
else if(ch==10)
{
goto p10;
}
else if(ch==11)
{
goto p11;
}
else if(ch==12)
{
goto p12;
}
else if(ch==13)
{
goto p13;
}

p1:
clrscr();
gotoxy(14,2);
printf("------------------------------------------");
gotoxy(14,4);
printf("Enter the First no  : ");
scanf("%d",&no1);
gotoxy(14,5);
printf("Enter the Second no : ");
scanf("%d",&no2);
gotoxy(14,7);
printf("------------------------------------------");
if(no1>no2)
 {
 gotoxy(14,8);
 printf("Number %d is Greater than Number %d",no1,no2);
 }
if(no1<no2)
 {
 gotoxy(14,8);
 printf("Number %d is Greater than Number %d",no2,no1);
 }
 getch();
 exit(0);

p2:
clrscr();
gotoxy(14,2);
printf("------------------------------------------");
gotoxy(14,4);
printf("Enter the First no  : ");
scanf("%d",&no1);
gotoxy(14,5);
printf("Enter the Second no : ");
scanf("%d",&no2);
gotoxy(14,6);
printf("Enter the Third no  : ");
scanf("%d",&no3);
gotoxy(14,8);
printf("------------------------------------------");
if(no1>no2 && no1>no3)
{
 gotoxy(55,9);
 printf("\nNumber %d is Greatest ",no1);

}
 if(no2>no3 && no2>no1)
 {
 gotoxy(14,9);
 printf("\nNumber %d is Greatest",no2);
 }
if(no3>no1 && no3>no2)
{
 gotoxy(14,9);
 printf("\nNumber %d is Greatest.",no3);
}
getch();
exit(0);

p3:
clrscr();
printf("Enter the Value : ");
scanf("%d",&n);
if(n>0)
{
printf("\n\nNumber is Positive.");
}
if(n<0)
{
printf("\n\nNumber is Negative.");
}
if(n==0)
{
 printf("\n\nNumber is Zero.");
}
getch();
exit(0);


p4:
clrscr();
printf("Enter the Value : ");
scanf("%d",&n);
if(n%5==0 && n%11==0)
{
printf("\n\nNumber is Divisiable by 5.");
printf("\n\nNumber is Divisiable by 11.");
}
if(n%11==0)
{
printf("\n\nNumber is Divisiable by 11.");
}
if(n%5==0)
{
printf("\n\nNumber is Divisiable by 5.");
}
getch();
exit(0);

p5:
clrscr();
printf("Enter the No : ");
scanf("%d",&n);
if(n%2==0)
{
 printf("Number %d is Even no.",n);
}
if(n%2==1)
{
 printf("Number %d is Odd no.",n);
}
  getch();
  exit(0);

p6:
clrscr();
printf("Enter Year :");
scanf("%d",&year);
if(year%400==0 || year%100!=0 && year%4==0)
{
printf("\n%d is Leap year",year);
}
else
{
 printf("\n%d is not Leap year.",year);
}
getch();
exit(0);

p7:
clrscr();
printf("Enter the Values..!");
scanf(" %c",&a);
if(((a>=65) && (a<=90) || (a>=97) && (a<=122)))
{
printf("Values %c is Alphabate.",a);
}
if(((a<=65) || (a>=90) || (a<=97) || (a>=122)))
{
 printf("Values %c is not Alphabet.",a);
}
getch();
exit(0);


p8:
clrscr();
printf("Enter the Values..! ");
scanf(" %c",&a);
if(((a>=65) && (a<=90) || (a>=97) && (a<=122)))
{
printf("Values %c is Alphabate.",a);
}
if(((a<=65) || (a>=90) && (a<=97) || (a>=122)))
{
 printf("Values %c is not Alphabet.",a);
}
if((a==65 || a==69 || a==73 || a==79 || a==85)
	||
   (a==97 || a==101 || a==105 || a==111 || a==117))
   {
   printf("\n\nValue is Vowel.");
   }
   else
   {
 printf("\n\nValue is not Vowel.");
}
getch();
exit(0);

p9:
clrscr();
printf("Enter the Values..!");
scanf(" %c",&v);
if(((v>=65) && (v<=90) || (v>=97) && (v<=122)))
{
printf("Values %c is Alphabate",v);
}
 else if((v>=47) && (v<=57))
{
 printf("Values %c is Number",v);
}
else
{
printf("Values %c is Symbols",v);
}
printf("\nASCII Value is : %c",v);
getch();
exit(0);

p10:
clrscr();
printf("Enter the Values..!");
scanf(" %c",&v);
if((v>=65) && (v<=90))
{
printf("Values %c is Uppercase.",v);
}
else if((v>=97) && (v<=122))
{
 printf("Values %c is Lowercase.",v);
}
else
{
printf("Invalid Value...!");
}
getch();
exit(0);

p11:
clrscr();
printf("Enter the Number :");
scanf("%d",&n);
if(n==1)
{
 printf("Sunday");
}
if(n==2)
{
printf("\nMonday");
}
if(n==3)
{
 printf("\nTuesday");
}
 if(n==4)
{
printf("\nWednesday");
}
 if(n==5)
{
printf("\nThusday");
}
 if(n==6)
{
printf("\nFriday");
}
 if(n==7)
{
printf("\nSaturday");
}
if(n>=8)
{
printf("\nInvalid Numbar....!");
}
getch();
exit(0);

p12:
clrscr();
printf("Enter the Number :");
scanf("%d",&n);
if(n==1)
{
 printf("Month : January");
 printf("\nTotal 31 Day in January.");
}
if(n==2)
{
 printf("Month : Febuary");
 printf("\nTotal 28  or 29 Day in Febuary.");
}
if(n==3)
{
 printf("Month : March");
 printf("\nTotal 31 Day in March.");
}
if(n==4)
{
 printf("Month : April");
 printf("\nTotal 30 Day in April.");
}
if(n==5)
{
 printf("Month : May");
 printf("\nTotal 31 Day in May.");
}
if(n==6)
{
 printf("Month : June");
 printf("\nTotal 30 Day in June.");
}
if(n==7)
{
 printf("Month : July");
 printf("\nTotal 31 Day in July.");
}
if(n==8)
{
 printf("Month : August");
 printf("\nTotal 31 Day in August.");
}
if(n==9)
{
 printf("Month : September");
 printf("\nTotal 30 Day in September.");
}
if(n==10)
{
 printf("Month : Octomber");
 printf("\nTotal 31 Day in Octomber.");
}
if(n==11)
{
 printf("Month : November");
 printf("\nTotal 30 Day in November.");
}
if(n==12)
{
 printf("Month : December");
 printf("\nTotal 31 Day in December.");
}
if(n>=13)
{
printf("\nInvalid Numbar....!");
}
getch();
exit(0);

p13:
clrscr();
printf("Enter the Amount : ");
scanf("%d",&amt);
if(amt>=2000)
{
 amt= amt/2000;
 amt=amt-amt;
 amt=n2000*2000;
}
printf("%d",n2000);
getch();

exit(0);
}
