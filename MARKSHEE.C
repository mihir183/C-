#include<stdio.h>
#include<conio.h>
void main()
{
int maths,physics,chemistry;
printf("enter maths marks:");
scanf("%d",&maths);
printf("enter physics marks:");
scanf("%d",&physics);
printf("enter chemistry marks:");
scanf("%d",&chemistry);
if((maths>=50&&physics>=45&&chemistry>=60)&&(maths+physics+chemistry>=170)||(maths+physics>=120))
{
 printf("you are");

}
getch();


}