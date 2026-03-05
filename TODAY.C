/*pointer with array :


syn :
       datatype *var[size]

ex:
	int *ptr[4];
*/
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int *ptr[4],x[4],i;
clrscr();
for(i=0;i<4;i++)
{
printf("Enter Any Four No. :");
scanf("%d",&x[i]);
}
for(i=0;i<4;i++)
{
ptr[i]=&x[i];
printf("\n%d Value address is : %u",*ptr[i],ptr[i]);
}
getch();
} */

/*

#include<stdio.h>
#include<conio.h>
void main()
{
int *ptr[4],x[4],i,*add;
clrscr();
for(i=0;i<4;i++)
{
printf("Enter %d Value : ",i+1);
scanf("%d",&x[i]);
}

for(i=0;i<4;i++)
{
ptr[i]=&x[i];
printf("\n%d Value Address is : %u",*ptr[i],ptr[i]);
}
printf("\nEnter Address : ");
scanf("%u",&add);
int y=0;   //aa me extra variable lidho ok
for(i=0;i<4;i++)
{
	if(ptr[i]==add)
	{
	printf("%d",*ptr[i]);
	y++; //ahiya y++ thase agar condition match thase to nai to y=0 j rese ane break thai jase
	break;
	}
}
if(y==0) // aana thi check karse ke agar y==0 hoye to message print karse ok.
{
printf("\n\tIncorrect Address");
}
getch();
} */

//Function with pointer
#include<stdio.h>
#include<conio.h>
void read(int x[5]);
void display(int x[5],int *ptr[5]);
void call_pointer();
void call_pointer(int x[5],int *ptr[5])
{
read(x[5]);
display(x[5],*ptr[5]);
}
void read(int x[5])
{
int i;
for(i=0;i<5;i++)
{
printf("Enter Any Five No. :");
scanf("%d",&x[i]);
}
}
void display(int x[5],int *ptr[5])
{
	int i;
	ptr[i]=&x[i];
	for(i=0;i<5;i++)
	{
	ptr[i]=&x[i];
	printf("\nValue address is : %u",ptr[i]);
	}
}
void main()
{
int x[5],i,*ptr[5];
ptr[i]=&x[i];
clrscr();
call_pointer();
//read(x);
//display(x,*ptr);
getch();
}



