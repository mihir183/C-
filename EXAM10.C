#include<stdio.h>
#include<conio.h>
struct student
{
  int sid;
  char name[20];
  float per;
}s1,s2;
void main()
{
clrscr();
printf("id :");
scanf("%d",&s1.sid);
printf("\nname :");
scanf("%s",&s1.name);
printf("\nPer :");
scanf("%f",&s1.per);
printf("\nid :");
scanf("%d",&s2.sid);
printf("\nname :");
scanf("%s",&s2.name);
printf("\nPer :");
scanf("%f",&s2.per);

printf("\n%d %s %.2f",s1.sid,s1.name,s1.per);
printf("\n%d %s %.2f",s2.sid,s2.name,s2.per);
if(s1.per>s2.per)
{
 printf("\nS1 is more");
}
else
{
 printf("\nS2 is more ");
}
getch();
}