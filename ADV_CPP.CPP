/*iostream.h : is used to call C++ input output function.

	1. cout<<
	2. cin>>
 1. cout<< : is a c++ output function. it is used to print any message/values
 on output screen.

      syn : cout<<"message";

      to print any variable values

      syn : cout<<variable;

      ex:     int x=67;
	      cout<<x;

	      cout<<"X is "<<x;

 #include<iostream.h>
 #include<conio.h>
 void main()
 {
 clrscr();
 cout<<"Hello\nManish";
 getch();
 }

 endl : is a manipulotr of c++. i used to create new line same as \n

 cout<<endl<<"Hello";
 */
/*
#include<iostream.h>
#include<conio.h>
 void main()
 {
 clrscr();
 cout<<"Hello"<<endl<<"Manish"<<"\nHenil"<<endl;
 cout<<"C++ is High level language";
 getch();
 }*/
 /*
 setw() is used to create white space between two message same as \t

      syn : cout<<setw(width)<<"Message"<<setw(width)<<"message";
   */
/*#include<iostream.h>
#include<conio.h>
#include<iomanip.h>//to call setw() maniplutor
void main()
{
clrscr();
cout<<setw(10)<<"Manish"<<setw(10)<<"Henil";
gotoxy(35,12);
cout<<"C++";
getch();
} */
/*
cin>> is a input function of c++, to input any type of value in any variable.

syn :     cin>>variabel;

ex:
       int x;
       cin>>x;
  */

/*
#include<iostream.h>
#include<conio.h>
void main()
{
int x;
char name[10];
clrscr();
cout<<"Enter Any No. :";
cin>>x;
cout<<"Enter Name :";
cin>>name;
cout<<"X is : "<<x<<endl<<"Name is :"<<name;
getch();
}

wap to sum any five positve no.
*/

/*
#include<iostream.h>
#include<stdio.h>
#include<conio.h>
void main()
{
int no[10],i,sum=0;
clrscr();
cout<<"Enter any 5 no :"<<endl;
for(i=0;i<5;i++)
{
cin>>no[i];
}
for(i=0;i<5;i++)
{
	if(no[i]>0)
	{
	 sum=sum+no[i];
	}
}
cout<<"Total of 5 no is :"<<sum;
getch();
} */

/*
wap to print A, C, E, G,
and strik throgh the keyboard.

----------------------------------------
  A              E
	C                 G



  A     C

*/

/*
#include<iostream.h>
#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<stdlib.h>
void main()
{
char *ch;
int i;
clrscr();
gotoxy(1,1);
cout<<"A";
gotoxy(5,3);
cout<<"C";
gotoxy(10,1);
cout<<"E";
gotoxy(15,3);
cout<<"G";

gotoxy(1,10);
cin>>ch;
if(strcmp(ch,"A")==0)
{
  for(i=10;i>=1;i--)
  {
	for(int y=0;y<=8000;y++)
	{
	gotoxy(1,i);
	printf("%s",ch);
	gotoxy(1,i);
	printf("  ");
	}
  }
}
else
{
gotoxy(1,10);
cin>>ch;
}
gotoxy(1,1);
cout<<ch;


gotoxy(5,10);
cin>>ch;
if(strcmp(ch,"C")==0)
{
  for(i=10;i>=3;i--)
  {
	for(int y=0;y<=8000;y++)
	{
	gotoxy(5,i);
	printf("%s",ch);
	gotoxy(5,i);
	printf("  ");
	}
  }
}
else
{
 gotoxy(5,10);
 cin>>ch;
}
gotoxy(5,3);
printf("%s",ch);

gotoxy(10,10);
cin>>ch;
if(strcmp(ch,"E")==0)
{
  for(i=10;i>=1;i--)
  {
	for(int y=0;y<=8000;y++)
	{
	gotoxy(10,i);
	printf("%s",ch);
	gotoxy(10,i);
	printf("  ");
	}
  }
}
else
{
gotoxy(10,10);
cin>>ch;
}
gotoxy(10,1);
printf("%s",ch);

gotoxy(15,10);
cin>>ch;
if(strcmp(ch,"G")==0)
{
  for(i=10;i>=3;i--)
  {
	for(int y=0;y<=8000;y++)
	{
	gotoxy(15,i);
	printf("%s",ch);
	gotoxy(15,i);
	printf("  ");
	}
  }
}
else
{
gotoxy(15,10);
cin>>ch;
}
gotoxy(15,3);
printf("%s",ch);
exit(0);
getch();
} */
//wap to create MAX function with argumment and with return
/*
#include<iostream.h>
#include<conio.h>
int MAX(int a,int b,int c);
int MAX(int a,int b,int c)
{
 if(a>b && a>c)
 {
  return a;
 }
 else if(b>a && b>c)
 {
  return b;
 }
 else
 {
  return c;
 }
}
void main()
{
clrscr();
int a,b,c,max;
cout<<"Enter First no :";
cin>>a;
cout<<"Enter Second no :";
cin>>b;
cout<<"Enter Third no :"<<endl;
cin>>c;
max=MAX(a,b,c);
cout<<"Largest no is :";
cout<<max;
getch();
} */

/*
//wap to MAX function without argument and no return..
#include<iostream.h>
#include<conio.h>
void MAX();
void MAX()
{
 int a,b,c,max;
cout<<"Enter First no :";
cin>>a;
cout<<"Enter Second no :";
cin>>b;
cout<<"Enter Third no :"<<endl;
cin>>c;

 if(a>b && a>c)
 {
  cout<<a<<" is largest no.";
 }
 else if(b>a && b>c)
 {
  cout<<b<<" is largest no.";
 }
 else
 {
  cout<<c<<" is largest no.";
 }
}
void main()
{
clrscr();
MAX(a,b,c);
getch();
}    */


//wap to MAX function with argument and NO return..
#include<iostream.h>
#include<conio.h>
void MAX(int a,int b,int c);
void MAX(int a,int b,int c)
{
 if(a>b && a>c)
 {
  cout<<a<<" is largest no.";
 }
 else if(b>a && b>c)
 {
  cout<<b<<" is largest no.";
 }
 else
 {
  cout<<c<<" is largest no.";
 }
}
void main()
{
clrscr();
int a,b,c,max;
cout<<"Enter First no :";
cin>>a;
cout<<"Enter Second no :";
cin>>b;
cout<<"Enter Third no :"<<endl;
cin>>c;
MAX(a,b,c);
getch();
}