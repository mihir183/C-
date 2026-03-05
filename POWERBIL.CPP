#include<stdio.h>
#include<conio.h>
void main()
{
 float pno,cno,uno,rs=3,tot,dis=200,bno,ntot;
 char dno[10],ldate[10],name[20];
 clrscr();

 gotoxy(10,1);
 printf("------------------------------------------------------------------");
 gotoxy(37,2);
 printf("Power Bill");
  gotoxy(10,3);
 printf("------------------------------------------------------------------");
 gotoxy(14,4);
 printf("Customer Name :");
 scanf("%s",&name);
  gotoxy(50,4);
 printf("Date :");
 scanf("%s",&dno);

  gotoxy(14,6);
 printf("Bill No:");
 scanf("%d",&bno);
  gotoxy(50,6);
 printf("Last Date :");
 scanf("%s",&ldate);

  gotoxy(10,7);
 printf("------------------------------------------------------------------");
 gotoxy(14,8);
 printf("Previous Unit     Current Unit");

  gotoxy(10,9);
 printf("------------------------------------");

 gotoxy(16,11);
 scanf("%f",&pno);
 gotoxy(35,11);
 scanf("%f",&cno);

  gotoxy(10,13);
 printf("------------------------------------");
 uno=pno-cno;
 gotoxy(17,14);
 printf("Total used unit : %.2f",uno);
 gotoxy(10,15);
 printf("------------------------------------");

 gotoxy(47,8);
 printf("|");
 gotoxy(47,9);
 printf("|");
 gotoxy(47,10);
 printf("|");
 gotoxy(47,11);
 printf("|");
 gotoxy(47,12);
 printf("|");
 gotoxy(47,13);
 printf("|");
 gotoxy(47,14);
 printf("|");
 gotoxy(47,15);
 printf("|");

 gotoxy(50,8);
 printf("Per Unit Price : %.fRs",rs);
 tot=uno*rs;
 gotoxy(50,10);
 printf("Total Price : %.2fRs",tot);
 gotoxy(50,12);
 printf("Discoud Amout : %.fRs",dis);
 ntot=tot-dis;
 gotoxy(50,14);
 printf("Net Total : %.2fRs",ntot);
 gotoxy(50,15);
 printf("---------------------");
getch();
}
