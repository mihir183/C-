#include<stdio.h>
#include<conio.h>
struct student
{
 int id;
 char name[20];
 float per;
}s1,s2;
struct student read()
{
    struct student s1;
   printf("id:");
   scanf("%d",&s1.id);
   printf("name:");
   scanf("%s",&s1.name);
   printf("per");
   scanf("%f",&s1.per);
  return s1;
}
void display(struct student s1)
{
  printf("\n %d %s %f",s1.id,s1.name,s1.per);
}
void main()
{
   struct student s[2];
   int i;
   clrscr();
   for(i=0;i<2;i++)
     {
	s[i]=read();
     }
   for(i=0;i<2;i++)
     {
	display(s[i]);
     }
getch();
}
