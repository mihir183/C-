#include<stdio.h>
#include<conio.h>
void main()
{
 int lno,yes;
 int bno,btno;
 char name[10],date[15],lname[10];
 go2:
 clrscr();
 gotoxy(14,1);
 printf("--------------------------------------------------");
 gotoxy(14,2);
 printf("Login :");
 gotoxy(14,3);
 printf("--------------------------------------------------");
 gotoxy(14,4);
 printf("Enter User Name :");
 scanf("%s",&lname);
 gotoxy(14,5);
 printf("Enter Pass No :");
 scanf("%d",&lno);
 gotoxy(14,6);
 printf("--------------------------------------------------");
 gotoxy(14,7);
 printf("Are You Sure??");
 scanf("%d",&yes);
 if(yes==1)
	if(lno==1234)
	goto go;
	else if(yes==0)
	goto go2;
	else
	printf("Press 0 OR 1");
 go:
 clrscr();
 gotoxy(14,1);
 printf("-----------------------------------------------------------");
 gotoxy(40,2);
 printf("Invoice");
  gotoxy(14,3);
 printf("-----------------------------------------------------------");
 gotoxy(14,4);
 printf("Customer Name :");
 scanf("%s",&name);
  gotoxy(45,4);
 printf("Bill no :");
 scanf("%d",&bno);

  gotoxy(14,6);
 printf("Batch No :");
 scanf("%d",&btno);
  gotoxy(45,6);
 printf("Date :");
 scanf("%s",&date);


 getch();
}