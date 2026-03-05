#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
int no,i,mi=0,go;
char ch;
st:
clrscr();
printf("\nEnter the Number :");
scanf("%d",&no);
printf("-------------------------------------------------");
printf("\n1. To check Even No.");
printf("\n2. To check Odd No.");
printf("\n3. To check Prime No.");
printf("\n4. To check Negetive and Positive No.");
printf("\n5. To check Any No. is divisiable by 9 and 11");
printf("\n6. Exit.");
printf("\n-------------------------------------------------");

printf("\nEnter Your Choice :");
scanf(" %c",&ch);

printf("\n------------------------------------------------");
switch(ch)
{
case '1':
case 'A':
case 'a':
if(no%2==0){
printf("\n%d is Even No.",no); }
else{
 printf("\n%d is Not Even No.",no);
}
printf("\n\nDo you Want more..Press 1 :");
scanf("%d",&go);
if(go==1)
{
 goto st;
}
else
{
 exit(0);
}
break;

case '2':
case 'B':
case 'b':
if(no%2!=0){
printf("\n%d is Odd No.",no); }
else{
 printf("\n%d is Not Odd No.",no);
}
printf("\n\nDo you Want more..Press 1 :");
scanf("%d",&go);
if(go==1)
{
 goto st;
}
else
{
 exit(0);
}

break;

case '3':
case 'C':
case 'c':
for(i=2;i<no;i++)
{
if(no%i==0)
{
mi=1;
}
}
if(mi==0)
{
printf("\n%d is Prime No.",no); }
else{
 printf("\n%d is Not Prime No.",no);
}

printf("\n\nDo you Want more..Press 1 :");
scanf("%d",&go);
if(go==1)
{
 goto st;
}
else
{
 exit(0);
}
break;

case '4':
case 'D':
case 'd':
if(no>=0)
{
printf("\n%d is Positive No.",no);
}
else
{
 printf("\n%d is Negetive No.",no);
}
printf("\n\nDo you Want more..Press 1 :");
scanf("%d",&go);
if(go==1)
{
 goto st;
}
else
{
 exit(0);
}

break;

case '5':
case 'E':
case 'e':
if(no%9==0)
{
printf("\n%d is Divisiable by 9 No.",no);
printf("\n%d is Not Divisiable by 11 No",no); }
else if(no%11==0)
{
printf("\n%d is Divisiable by 11 No.",no);
printf("\n%d is Not Divisiable by 9 No.",no);
}
else
{
printf("\n%d is Not Divisiable by 9 OR 11 No.");
printf("\n\nDo you Want more..Press 1 :",no);
}
printf("\n\nDo you Want more..Press 1 :");
scanf("%d",&go);
if(go==1)
{
 goto st;
}
else
{
 exit(0);
}


case '6':
exit(0);
break;

default:
printf("You enter the Wrong number ....!");}
getch();
}