#include<stdio.h>
#include<conio.h>
struct employee
{
int eid,epn[15];
char en[25],ed[25];
};
struct employee e[500];
void main()
{
int i,n,count;
clrscr();
printf("How Many Record do you want :");
scanf("%d",&n);
if(n>800)
{
  printf("Invalid Entry");
}
else
{
for(i=0;i<n;i++)
{

printf("Input %d Record..!!",i+1);
printf("\nEnter Employee Id. :");
scanf("%d",&e[i].eid);
printf("Enter Employee Name. :");
scanf("%s",&e[i].en);
printf("Enter Employee Dep :");
scanf("%s",&e[i].ed);
printf("Enter Employee Phone no :");
scanf("%d",&e[i].epn);
clrscr();
}
clrscr();
printf("\n------------------------------------------------------------");
printf("\n\t\Employee Details");
printf("\n------------------------------------------------------------");
printf("\nEmp Id.\t\tEmp Name.\tEmp Dep \tEmp Phone no");
printf("\n------------------------------------------------------------");
for(i=0;i<n;i++)
{
 printf("\n%d\t\t%s\t\t%s\t\t%d",e[i].eid,e[i].en,e[i].ed,e[i].epn);

}
printf("\n------------------------------------------------------------");
}
getch();
}



