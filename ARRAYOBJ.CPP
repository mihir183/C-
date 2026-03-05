/*#include<iostream.h>
#include<conio.h>

class abc
{
public:

int a,b;

	void print()
	{
	cout<<a<<endl;
	cout<<b<<endl;
	}
	void sum()
	{
	cout<<a+b;

	}
	void sub()
	{
	cout<<a-b;
	}
};

void main()
{
int x=5,y=6;
clrscr();
abc ob;

ob.a=x;
ob.b=y;


cout<<"Values are :",ob.print();
cout<<endl<<"Sum : ",ob.sum();
cout<<endl<<"Sub :",ob.sub();
getch();
} */

/*
#include<iostream.h>
#include<conio.h>

class abc
{
private:

int a,b;

public:
	void input()
	{
	cout<<"\nEnter Two Nos. ";
	cin>>a>>b;
	}

	void print()
	{
	cout<<a<<endl;
	cout<<b<<endl;
	}
	void sum()
	{
	cout<<a+b;

	}
	void sub()
	{
	cout<<a-b;
	}
};

void main()
{

clrscr();

abc ob;

ob.input();

cout<<"Values are :",ob.print();
cout<<endl<<"Sum : ",ob.sum();
cout<<endl<<"Sub :",ob.sub();

ob.input();
cout<<"\nValues are :",ob.print();
cout<<endl<<"Sum : ",ob.sum();
cout<<endl<<"Sub :",ob.sub();

getch();
}

  */

//array of object
/*
#include<iostream.h>
#include<conio.h>

class abc
{
private:

int a,b;

public:
	void input()
	{
	cout<<"\nEnter Two Nos. ";
	cin>>a>>b;
	}

	void print()
	{
	cout<<a<<endl;
	cout<<b<<endl;
	}
	void sum()
	{
	cout<<a+b;

	}
	void sub()
	{
	cout<<a-b;
	}
};

void main()
{

clrscr();

abc ob[3]; //ARRAY OF OBJECT


ob[0].input();
ob[1].input();
ob[2].input();

cout<<"Values of[0]  :",ob[0].print();
cout<<"Values of[1] :",ob[1].print();
cout<<"Values of[2] :",ob[2].print();

cout<<endl;
cout<<endl<<"Sum : [0]",ob[0].sum();
cout<<endl<<"Sum : [1]",ob[1].sum();
cout<<endl<<"Sum : [2]",ob[2].sum();

cout<<endl;
cout<<endl<<"Sub : [0]",ob[0].sub();
cout<<endl<<"Sub :[1]",ob[1].sub();
cout<<endl<<"Sub :[2]",ob[2].sub();


getch();
}

  */

#include<iostream.h>
#include<conio.h>
#include<stdlib.h>

class abc
{
private:

int a,b;

public:
	void input()
	{
	cout<<"\nEnter Two Nos. ";
	cin>>a>>b;
	}

	void print()
	{
	cout<<a<<endl;
	cout<<b<<endl;
	}
	void sum()
	{
	cout<<a+b;

	}
	void sub()
	{
	cout<<a-b;
	}
};

void main()
{

int i,ch,count=0;
go:
clrscr();
abc ob[3]; //ARRAY OF OBJECT
cout<<"=========================================="<<endl;
cout<<"1 . Input"<<endl<<"2 . Sum"<<endl<<"3 . Sub"<<endl<<"4 . Display"<<endl<<"5 . Exit";
cout<<endl;
cout<<"==========================================";
cout<<endl;
cin>>ch;
switch(ch)
{
case 1:
	for(i=0;i<=2;i++)
	{
		ob[i].input();
	}
	break;

case 2:
	count=0;
	for(i=0;i<=2;i++)
	{
	cout<<endl<<"Sum  ["<<i <<"] :",ob[i].sum();
	}
	count++;
	break;

case 3:
	count=0;
	for(i=0;i<=2;i++)
	{
	cout<<endl<<"Sub  ["<<i <<"] :",ob[i].sub();
	}
	count++;
	break;
case 4:

	for(i=0;i<=2;i++)
	{
	 cout<<"Values of ["<<i<<"] :",ob[i].print();
	}
	if(count!=0)
	{
		for(i=0;i<=2;i++)
		{
		cout<<endl<<"Sum  ["<<i <<"] :",ob[i].sum();
		}
		cout<<endl;
		for(i=0;i<=2;i++)
		{
		cout<<endl<<"Sub  ["<<i <<"] :",ob[i].sub();
		}
	}
	else
	{
	 cout<<endl<<"sum is : 0";
	 cout<<endl<<"sub is : 0";
	}
	break;
case 5:
exit(0);

default:
	cout<<"Thanks for use my program";
}
getch();
goto go;
}

