// C++ program to demonstrate the use of default constructor

#include <iostream.h>
#include<conio.h>

// declare a class
class  Wall {
  private:
    double length;

  public:
    // default constructor to initialize variable
    Wall() {
      length = 5.5;
      cout << "Creating a wall." << endl;
      cout << "Length = " << length << endl;
    }
};

void main() {
  Wall wall1;
  getch();
}