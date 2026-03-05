#include <stdio.h>
#include<conio.h>
struct library
{
	int id;
	char name[25];
	int price;
}l[2];
void create();
void display();

void create(int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("id :");
  scanf("%d",&l[i].id);
  printf("name :");
  scanf("%s",&l[i].name);
  printf("\nprice :");
  scanf("%d",&l[i].price);
 }
}

void display(int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("\n%d %s %d",l[i].id,l[i].name,l[i].price);
 }
}
void main()
{
int n=5,ch;
do
{
clrscr();
printf("\n==============================");
printf("\n1 . Create");
printf("\n2 . Display");
printf("\n3 . Edit");
printf("\n==============================");
printf("\nEnter choie :");
scanf("%d",&ch);
switch(ch)
	{
	case 1 :
	clrscr();
	printf("Enter no :");
	scanf("%d",&n);
	create(n);
	break;
	case 2 :
	display(n);
	break;
	default :
	printf("\n\nError");
	}
}
while(ch!=4);
getch();
}