/*x=5 - memory
y=6 - memory

RAM/ROM   - Temp Memory    -->   Address
HDD/Pendrive - Parmanent meomory --> Address

Enter any two no. :
int x,y;
scanf("%d%d",&x,&y);

124
335


Pointer : is used to call the memory address of any type of variables.
use * symbol to define any type of pointer variable.

      syn:
	   datatype *pointervar;
      ex:
	    int *p;

       & - is used to store only address not value
  */
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int x=56,y=67,*p1,*p2;
clrscr();
p1=&x;
p2=&y;
printf("\nValue of X : %d",*p1);
printf("\nAddress of X : %u",p1);
printf("\nHexa Address of X : %p",p1);

printf("\nVAlue of Y : %d",*p2);
printf("\nAddress of Y : %u",p2);
printf("\nHexa Address of Y : %p",p2);
getch();
} */

/*
#include<stdio.h>
#include<conio.h>
struct in
{
int  cod;
char name[10];
int  p;
}s[3];

void input(struct in up[],int n)
{
int i;
for(i=1;i<=n;i++)
{
printf("%d ITEM CODE:",i);
scanf("%d",&up[i].cod);

printf("ITEM NAME:");
scanf("%s",up[i].name);

printf("ITEM PRICE:");
scanf("%d",&up[i].p);
}
}

void output(struct in up[],int n)
{
int i;
for(i=1;i<=n;i++)
{
printf("\n%d ITEM CODE:%d",i,up[i].cod);
printf("\nITEM NAME:%s",up[i].name);
printf("\nITEM PRICE:%d",up[i].p *10/100+up[i].p);
}
}

void main()
{
int i;
clrscr();
input(s,3);
output(s,3);
getch();
}
*/

/*
#include <stdio.h>
#include <conio.h>
struct student {
   char name[50];
   int age;
};

// function prototype
void display(struct student s);

void main() {
   struct student s1;

   printf("Enter name: ");

   // read string input from the user until \n is entered
   // \n is discarded
   scanf("%[^\n]%*c", s1.name);

   printf("Enter age: ");
   scanf("%d", &s1.age);

   display(s1); // passing struct as an argument

   getch();
}

void display(struct student s) {
   printf("\nDisplaying information\n");
   printf("Name: %s", s.name);
   printf("\nAge: %d", s.age);
}

*/

/*
#include <stdio.h>
#include<conio.h>
struct student
{
    char name[50];
    int age;
};

// function prototype
struct student getInformation();

void main()
{
    struct student s;

    s = getInformation();

    printf("\nDisplaying information\n");
    printf("Name: %s", s.name);
    printf("\nRoll: %d", s.age);
    
    getch();
}
struct student getInformation() 
{
  struct student s1;

  printf("Enter name: ");
  scanf ("%[^\n]%*c", s1.name);

  printf("Enter age: ");
  scanf("%d", &s1.age);
  
  return s1;
}
*/

/*

#include <stdio.h>
#include<conio.h>
typedef struct Complex  // it is used to use float data in the structure
{
    float real;
    float imag;
} complex;

void addNumbers(complex c1, complex c2, complex *result);

void main()
{
    complex c1, c2, result;

    printf("For first number,\n");
    printf("Enter real part: ");
    scanf("%f", &c1.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c1.imag);

    printf("For second number, \n");
    printf("Enter real part: ");
    scanf("%f", &c2.real);
    printf("Enter imaginary part: ");
    scanf("%f", &c2.imag);

    addNumbers(c1, c2, &result);
    printf("\nresult.real = %.1f\n", result.real);
    printf("result.imag = %.1f", result.imag);

   getch();
}
void addNumbers(complex c1, complex c2, complex *result)
{
     result->real = c1.real + c2.real;
     result->imag = c1.imag + c2.imag;
}
*/


//WAP to check address and print to value..
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
int *add[10],x[10],y,*p1[10],i;
int ch,n;
clrscr();
p1[i]=&x[i];
go:
clrscr();
printf("\nDo you want to :");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("\nValue of X : ");
scanf("%d",&x[i]);
}
for(i=0;i<n;i++)
{
printf("\nAddress of X : %u",p1[i]);
}
printf("\n--------------------------------------");
printf("\nEnter Any Address :");
scanf("%u",&add);
printf("\n--------------------------------------\n");

if(*add==p1[i])
{
printf("Value : %d",*p1[i]);
}
else
{
printf("Incorrect Address");
}

printf("\nDo you want more (Press 1) :");
scanf("%d",&ch);
if(ch==1)
{
 goto go;
}
else
{
 exit(0);
}
getch();
}




