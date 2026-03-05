#include<stdio.h>
#include<conio.h>
void main()
{
int redius;
const float pi=3.14;
float area_of_circle;
clrscr();
printf("enter redius value");
scanf("%d",&redius);
area_of_circle=pi*redius*redius;
printf("area of circle is %.2f",area_of_circle);
getch();
}