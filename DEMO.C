#include<stdio.h>
#include<conio.h>
#include<string.h>

void append();
void read();
void update();
void display();
void deleterec();
void search();
void remove_file();
void rename_file();
void no_of_rec();



struct movie{
	      char name[50];
	      char seat_no[20];
	      int price;
	      int screen;
	      };

struct movie1{
	      char name[50];
	      char seat_no[20];
	      int price;
	      int screen;
	     };

//For Reading Data:-

void read(){
FILE *fp;
struct movie m;
fp=fopen("movie.txt","wb");
if(fp==NULL)
{
   printf("File not opened");
}
else
{
   printf("\n Enter movie name :");
   scanf("%s",m.name);
   printf("\n Enter seat_no :");
   scanf("%s",m.seat_no);
   printf("\n Enter price :");
   scanf("%d",&m.price);
   printf("\n Enter screen :");
   scanf("%d",&m.screen);

   fwrite(&m,sizeof(struct movie),1,fp);
}
fclose(fp);
}
//For Append:-
void append()
{
  FILE *fp;
  struct movie m;
  fp=fopen("movie.txt","ab");
  if(fp==NULL)
{
  printf("\n File not opened ");
  return;
}
else
{
   printf("\n Enter movie name :");
   scanf("%s",m.name);
   printf("\n Enter seat_no :");
   scanf("%s",m.seat_no);
   printf("\n Enter price :");
   scanf("%d",&m.price);
   printf("\n Enter screen :");
   scanf("%d",&m.screen);

   fwrite(&m,sizeof(struct movie),1,fp);
}
fclose(fp);

}

//For Displaying data:-

void display(){
FILE *fp;
struct movie m;
fp=fopen("movie.txt","rb");
if(fp==NULL)
{
   printf("File not opened");
   return;
}
else
  {
     while(1)
     {
	fread(&m,sizeof(struct movie),1,fp);
	if(feof(fp))
	break;

	printf("\n Movie name is %s",m.name);
	printf("\n Seat_no is %s",m.seat_no);
	printf("\n Price is %d",m.price);
	printf("\n Screen is %d",m.screen);
     }
     }
     fclose(fp);
  }

//For Updating data:-

void update()
{
   FILE *fp,*newptr;
   struct movie m,t;
   int found=0,no;
   fp=fopen("movie.txt","rb");
   if(fp==NULL)
   {
      printf("\n file not opened\n");
      return;

   }
   newptr=fopen("temp.txt","wb");
   if(newptr==NULL)
   {
     printf("\nfile not opened\n");
     return;
   }

printf("\n\n Enter the screen you want to update :\n");
scanf("%d",&no);

while(1)
{
   fread(&m,sizeof(struct movie),1,fp);
   if(feof(fp))
   break;
   if(no==m.screen)
   {
      found=1;

      printf("\n Enter the movie name :");
      scanf("%s",t.name);
      printf("\n Enter seat_no :");
      scanf("%s",t.seat_no);
      printf("\n Enter price :");
      scanf("%d",t.price);
      printf("\n Enter screen :");
      scanf("%d",t.screen);

      fwrite(&t,sizeof(struct movie),1,newptr);
   }
   else
   {
       fwrite(&m,sizeof(struct movie),1,newptr);
   }
  }
   fclose(fp);
   fclose(newptr);
   if(found==0)

     printf("\n record not found\n");
     else
     {
	fp=fopen("movie.txt","wb");
	if(fp==NULL)
	{
	   printf("\n file not opened \n");
	   return;
	}

	newptr=fopen("temp.txt","rb");
	if(newptr==NULL)
	{
	   printf("\n file not opened\n");
	   return;
	}
	while(1)
	{
	 fread(&m,sizeof(struct movie),1,newptr);
	 if(feof(newptr))
	 break;

	 fwrite(&m,sizeof(struct movie),1,fp);
	}

	}
   fclose(fp);
   fclose(newptr);

}
//For Deleting Data:-

void deleterec() {

  FILE *fp,*newptr;
  struct movie m,t;
  int found=0,mov;
  fp=fopen("movie.txt","rb");
  if(fp==NULL)
  {
    printf("\n File not opened \n");
    return;
  }
  newptr=fopen("temp.txt","wb");
  if(newptr==NULL)
  {
     printf("\n File not opened \n");
     return;
  }
  printf("\n Enter the seat_no you want to delete : \n");
  scanf("%s",mov);
  while(1)
  {
    fread(&m,sizeof(struct movie),1,fp);
    if(feof(fp))
    break;

    if(mov==m.seat_no)
    {
      found=1;
      continue;
    }
  else
  {
      fwrite(&m,sizeof(struct movie),1,newptr);
  }
}
fclose(fp);
fclose(newptr);

if(found==0)
  printf("\n Record not found \n");
else
{
   fp=fopen("movie.txt","wb");
   if(fp==NULL)
{
  printf("\n File not opened \n");
  return;
}
newptr=fopen("temp.txt","rb");
if(newptr==NULL)
{
  printf("\n File not opened\n") ;
  return;
  }
  while(1)
  {
     fread(&m,sizeof(struct movie),1,newptr);
     if(feof(newptr))
     break;
     fwrite(&m,sizeof(struct movie),1,fp);
  }
}
fclose(fp);
fclose(newptr);

}

//For Removing File:-
void remove_file(){
char filename[50]="movie.txt";
if(remove(filename)==0)
{
   printf("\nFile Removed");
}
else
{
  printf("\n File Not Removed");
}
}

//For Rename File:-
void rename_file()
{
 char oldname[50]="movie.txt",newname[50]="film.txt";
 FILE *fp;
 struct movie m;
 if(rename(oldname,newname)==0)
 {
    printf("\nFile name changed");

    fp=fopen(newname,"rb");
    if(fp==NULL)
 {
    printf("\n File not opened");
    return;
 }

 while(1)
 {
    fread(&m,sizeof(struct movie),1,fp);
    if(feof(fp))
    break;

    printf("\n%s %s %d %d",m.name,m.seat_no,m.price,m.screen);
 }
 fclose(fp);
}
else
{
  printf("\n File name not changed");
}
}

//For No Of Records:-

void no_of_rec()
{
   FILE *fp;
   struct movie m;
   int n;
   int i,rec;
   fp=fopen("movie.txt","rb");
   fseek(fp,0,SEEK_END);
   i=ftell(fp);
   printf("\n Number of records %d",i);

   n=i/sizeof(struct movie);
   printf("\n Number of rec %d",i);

   printf("\n Which number you would like to print");
   scanf("%d",&rec);

   if(rec<=n)
   {
      fseek(fp,rec*sizeof(m),SEEK_SET);
      printf("%s %s %d %d",m.name,m.seat_no,m.price,m.screen);
   }

else{
     printf("\n Number of record doesn't exist");
}
fclose(fp);
}

//For Searching data:-

void search(){
FILE *fp;
struct movie m;
char name1[50];
int flag=0;
fp=fopen("movie.txt","rb");
if(fp==NULL)
{
  printf("\n File not found");
  return;
}
printf("\n Enter movie name you want to search:");
scanf("%s",name1);
while(1)
{
   fread(&m,sizeof(struct movie),1,fp);
   if(feof(fp))
   break;
   if(strcmp(name1,m.name)==0)
   {
      flag=1;
      printf("Movie found");

	printf("\n Movie name is %s",m.name);
	printf("\n Seat_no is %s",m.seat_no);
	printf("\n Price is %d",m.price);
	printf("\n Screen is %d",m.screen);

	return;
   }
}
if(flag==0)
printf("\n movie not found");

fclose(fp);
}

void main()
{
  clrscr();
  printf("\n\t\t---->  Reading Data  <----\n  \n");
  read();

  printf("\n\t\t----> Append <---- \n");
  append();

  printf("\n\t\t---->   Displaying Data <----  \n");
  display();


   printf("\n\t\t\t\t ----> search <----  \n");
   search();

  printf("\n\t\t ---->  update <----\n\n");
  update();


  printf("\n\t\t ----> delete <----  \n");
  deleterec();

  printf("\n\t\t ---->   display <---- \n");
  display();

  printf("\n\t\t----> rename file <---- \n");
  rename_file();

  printf("\n\t\t ----> remove <----  \n");
  remove_file();



  printf("\n\t\t ----> Number of Records <----  \n");
  no_of_rec();



  getch();
}