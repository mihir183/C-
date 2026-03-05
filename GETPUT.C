/*
#include <stdio.h>
#include <conio.h>
void main()
{
   char ch;
   clrscr();
   printf("Input a character:");
//   read a character from the
//   standard input stream
   ch = getc(stdin);
   printf("The character input was: '%c'\n", ch);
   getch();
}
  */
		/*

#include <stdio.h>

int main(void)
{
   int c;
   clrscr();
    //Note that getchar reads from stdin and
    //  is line buffered; this means it will
    //  not return until you press ENTER.

   while ((c = getchar()) != '\n')
      printf("%c", c);

   getch();
}

	      */

//Example of putchar.................
#include <stdio.h>
/*
// define some box-drawing characters
#define LEFT_TOP  0xDA
#define RIGHT_TOP 0xBF
#define HORIZ     0xC4
#define VERT      0xB3
#define LEFT_BOT  0xC0
#define RIGHT_BOT 0xD9

void main()
{
   char i, j;
   clrscr();

   // draw the top of the box
   putchar(LEFT_TOP);
   for (i=0; i<10; i++)
      putchar(HORIZ);
   putchar(RIGHT_TOP);
   putchar('\n');

   // draw the middle
   for (i=0; i<4; i++)
   {
      putchar(VERT);
      for (j=0; j<10; j++)
	 putchar(' ');
      putchar(VERT);
      putchar('\n');
   }

   // draw the bottom
   putchar(LEFT_BOT);
   for (i=0; i<10; i++)
   putchar(HORIZ);
   putchar(RIGHT_BOT);
   putchar('\n');

   getch();
}
*/

			      /*

#include<stdio.h>
#include<conio.h>
void main()
{
   char msg[] = "Hello world\n";
   int i = 0;
   clrscr();
   while (msg[i])
   putc(msg[i++], stdout);
   getch();
}
			    */