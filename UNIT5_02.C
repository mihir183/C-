#include <string.h>
#include <stdio.h>
#include<conio.h>
void create();
void display();
void first();
void mid();
void last();
struct node
{
 int data;
 struct node *next;
};
struct node *head;
void create(int n)
{
 int ele,i;
 struct node *p;
	for(i=0;i<n;i++)
	{
	 printf("\nEnter Element :");
	 scanf("%d",&ele);
		if(head==NULL)
		 {
		 head=(struct node *)malloc(sizeof(struct node));
		 head->data=ele;
		 head->next=NULL;
		 p=head;
		 }
		 else
		 {
		  p->next=(struct node *)malloc(sizeof(struct node));
		   p=p->next;
		  p->data=ele;
		  p->next=NULL;

		 }
	}
}
void display()
{
	struct node *p;
	p=head;
	printf("\n");
	while(p!=NULL)
	{
	 printf("%d\t",p->data);
	 p=p->next;
	}
}
void main()
{
clrscr();
printf("\n*** create ***");
create(5);
printf("\n*** display ***");
display();
getch();
}