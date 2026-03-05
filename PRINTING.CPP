#include <iostream.h>
#include<conio.h>
//using namespace std;

void main()
{
    // declare variables
    int var1 = 3;
    int var2 = 24;
    int var3 = 17;
    clrscr();

    // print address of var1
    cout << "Address of var1: "<< var1 << endl;

    // print address of var2
    cout << "Address of var2: " << &var2 << endl;

    // print address of var3
    cout << "Address of var3: " << &var3 << endl;
    getch();
}