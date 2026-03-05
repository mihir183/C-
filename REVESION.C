//Dclare and Initiazation to Pointer........
/*
#include<stdio.h>
#include<conio.h>
void main()
{
 int *p1,*p2;
 int a=5,b=10;
 clrscr();
 p1=&a;
 p2=&b;
 printf("\n A = %d  %p %p",*p1,p1,&a);
 printf("\n B = %d %p %p",*p2,p2,&b);
 getch();
}
*/

//Function Using Pointer...
/*
#include<stdio.h>
#include<conio.h>
void read(int *a,int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  scanf("%d",&a[i]);
 }

}
void print(int *a,int n)
{
 int i;
 for(i=0;i<n;i++)
 {
  printf("\n%d ",a[i]);
 }
}
void main()
{
int mi[20],n;
clrscr();
printf("Enter Num :");
scanf("%d",&n);
read(mi,n);
print(mi,n);
getch();
}
*/

//Array of Pointer.......
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int *a[10];
int b[5]={1,2,3,4,5};
int i;
clrscr();
for(i=0;i<5;i++)
{
a[i]=&b[i];
}
for(i=0;i<5;i++)
{
printf("%d ",*a[i]);
}
getch();
}
*/
/*
//Pointer to Array .............
#include<stdio.h>
#include<conio.h>
void main()
{
int a[6]={1,2,3,4,5,6};
int *b,i;
clrscr();
b=&a;
for(i=0;i<3;i++)
{
 printf("%d ",b[i]);
}
printf("\n");
b=&a;
for(i=3;i<6;i++)
{
 printf("%d ",b[i]);
}
getch();
}
*/

//Memory Allocation  .....................
/*
#include<stdio.h>
#include<conio.h>
void main()
{
int i,n,*a;
clrscr();
printf("Enter no :");
scanf("%d",&n);
a=(int *)malloc(n*sizeof(int));
for(i=0;i<n;i++)
{
 scanf("%d",&a[i]);
}
printf("Element is here :");
for(i=0;i<n;i++)
{
 printf("%d ",a[i]);
}
getch();
}
*/
		     /*

#include<stdio.h>
#include<conio.h>
struct node
{
int data;
struct node *next;
};
struct node *head;
void create();
void display();

void create(int n)
{
 struct	 node *p;
 int ele,i;
 for(i=0;i<n;i++)
 {
	printf("Element :");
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
  printf("%d\t",p->data);
  p=p->next;
 }
}
void inf(int ele)
{
struct node *p;
p=(struct node *)malloc(sizeof(struct noed));
void main()
{
clrscr();
create(5);
display();
getch();
}
		   */


#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void create(int);
void display();
struct node
{
  int data;
  struct node *next;
};
struct node *head=NULL;
void append_beg(int);
void append_last(int);
void append_bet(int,int);
void del_beg();
void del_last();
void del_bet(int pos);

void append_beg(int ele)
{
   struct node *p;
   p=(struct node *)malloc(sizeof(struct node));
   p->data =ele;
   p->next=head;
   head=p;
}
void append_last(int ele)
{
	struct node *p,*q;
	q=(struct node *)malloc(sizeof(struct node));
	q->data=ele;
	q->next=NULL;
	p=head;
	while(p->next!=NULL)
	{
		p=p->next;

	}
	p->next=q;


}
void append_bet(int pos,int ele)
{
	struct node *q,*p;
	int i;
	q=malloc(sizeof(struct node));
	q->data=ele;
	p=head;
	for(i=2;i<pos-1;i++)
	{
	       p=p->next;
	}
	q->next=p->next;
	p->next=q;

}
void del_beg()
{
	struct node *p;
	p=head;
	head=head->next;
	free(p);
}
void del_last()
{
		struct node *p,*q;
		p=head;
		while(p->next->next!=NULL)
		{
			p=p->next;
		}
		q=p->next;
		p->next=NULL;
		free(q);
		
}
void del_bet(int pos)
{
 int i;
	struct node *p,*q;
	if(pos)
	{
		p=head;
		for(i=1;i<pos-1;i++)
		{
			p=p->next;
		}
		q=p->next;
		p->next=q->next;
		free(q);
	}
}
void create(int n)
{
	int ele,i;
	struct node *p;
	for(i=0;i<n;i++)
	{
	printf("\n Enter the element");
	scanf("%d",&ele);
	if(head==NULL)
	{
		head=(struct node *)malloc(sizeof(struct node));
		head->data= ele;
		head->next=NULL;
		p=head;
	}
	else
	{
		      p->next= (struct node *)malloc(sizeof(struct node));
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
		printf("\t %d",p->data);
		p=p->next;

	}

}
void main()
{       int n=5;
	clrscr();
	printf("\n==== create=======");
	create(n);
	printf("\n==== display =======");
	display();
	printf("\n==== append at beg =======");
	append_beg(50);
	display();
	printf("\n==== append at last=======");
	append_last(60);
	display();
	printf("\n==== append at specific position =======");
	append_bet(2,40);
	display();
	printf("\n==== delete at beg =======");
	del_beg();
	display();
	printf("\n==== delete at last=======");
	del_last();
	display();
	printf("\n==== delete at specific position =======");
       //	append_bet(2);
       //	display();
	
	getch();
}