/*
#include<iostream.h>
#include<conio.h>
//using namespace std;

struct Person
{
    char name[50];
    int age;
    float salary;
};

int main()
{
    Person p1;
    clrscr();
    cout << "Enter Full name: ";
    cin.get(p1.name, 50);
    cout << "Enter age: ";
    cin >> p1.age;
    cout << "Enter salary: ";
    cin >> p1.salary;

    cout << "\nDisplaying Information." << endl;
    cout << "Name: " << p1.name << endl;
    cout <<"Age: " << p1.age << endl;
    cout << "Salary: " << p1.salary;

    getch();
} */

/*
#include<iostream.h>
#include<conio.h>
#include<stdio.h>

struct Person
{
    char name[50];
    int age;
    float salary;
}p[10];

void main()
{
    Person p[10];
    int n;
    clrscr();
    cout<<"How many record you want :";
    cin>>n;
    for(int i=0;i<n;i++)
    {
    clrscr();
    printf("Record no : %d\n\n",i+1);
    cout << "Enter Full name: ";
    fflush(stdin);
    cin >> p[i].name;
    cout << "Enter age: ";
    cin >> p[i].age;
    cout << "Enter salary: ";
    cin >> p[i].salary;
    }

    cout << "\nDisplaying Information." << endl;
    for(i=0;i<n;i++)
    {
    cout << "Name: " << p[i].name << endl;
    cout <<"Age: " << p[i].age << endl;
    cout << "Salary: " << p[i].salary;
    cout<<endl<<"========================"<<endl;
    }
    getch();
} */

#include<iostream.h>
#include<conio.h>
#include<stdio.h>
struct Person
{
    char name[50];
    int age;
    float salary;
}p[10];

void write(int n,Person)
{
int i;
    for(i=0;i<n;i++)
    {
	 clrscr();
	printf("Record no : %d\n\n",i+1);
	cout << "Enter Full name: ";
	fflush(stdin);
	cin >> p[i].name;
	cout << "Enter age: ";
	cin >> p[i].age;
	cout << "Enter salary: ";
	cin >> p[i].salary;
    }
}

void main()
{
    struct Person p[10];
    int n,i;
    clrscr();
    cout<<"How many record you want :";
    cin>>n;
    write(n,p[i]);
    cout << "\nDisplaying Information." << endl;
    for(i=0;i<n;i++)
    {
    cout << "Name: " << p[i].name << endl;
    cout <<"Age: " << p[i].age << endl;
    cout << "Salary: " << p[i].salary;
    cout<<endl<<"========================"<<endl;
    }
    getch();
}