#include <string.h>
#include <stdio.h>
#include<conio.h>
struct student
{
int id;
char name[25];
char gender[20];
int marks;
};
void main()
{
struct student s[];
int i;
clrscr();
for(i=0;i<2;i++)
{
	printf("\nStudent ID :");
	scanf("%d",&s[i].id);
	printf("\nStudent Name :");
	scanf("%s",&s[i].name);
	printf("\nStudent Gender :");
	scanf("%s",&s[i].gender);
	printf("\nStudent Marks :");
	scanf("%d",&s[i].marks);
}
printf("*************************************");
for(i=0;i<2;i++)
{
	printf("\n%d %s %s %d",s[i].id,s[i].name,s[i].gender,s[i].marks);
}
getch();
}