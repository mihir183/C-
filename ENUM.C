#include<stdio.h>
#include<conio.h>
enum week{sun,mon,thes,wed,thurs=11,fri,sat};
void main()
{
clrscr();
printf("WEEK num :");
printf("%d %d %d %d %d",mon,wed,sun,fri,mon);
printf("\nMonday : %d",mon);
printf("\nThesday : %d",thes);
printf("\nWednesday : %d",wed);
printf("\nThusday : %d",thurs);
printf("\nFriday : %d",fri);
getch();
}