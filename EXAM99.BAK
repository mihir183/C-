#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *next;
};
struct node *head;
void create(int n);
void display();

void create(int n)
{
struct node *p;
int ele,i;
for(i=0;i<n;i++)
{
printf("Enter element :");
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
	while(p!=NULL)
	{
	printf("%d ",p->data);
	p=p->next;
	}
}

void main()
{
struct node *p;
int n;
clrscr();
printf("Enter no :");
scanf("%d",&n);
create(n);
display();
getch();
}