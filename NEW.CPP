#include<stdio.h>
#include<conio.h>
#include<string.h>

void append();
void write();
void update();
void display_all();
void deleterec();
void search();
void remove_file();
void rename_file();
void number_of_records();
struct student
{
	int rollno;
	char name[50];
	char divi;
	char clas;

};
void write()
{
    FILE *fp;
	struct student s;
	fp=fopen("student.txt","wb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	    printf("\n Enter the roll no");
		scanf("%d",&s.rollno);
		printf("\n Enter the name");
		scanf("%s",s.name);
		printf("\n Enter the division");
		fflush(stdin);
	
		scanf("%c",&s.divi);
		printf("\n Enter the class");
		fflush(stdin);
		scanf("%c",&s.clas);
		
		fwrite(&s,sizeof(struct student),1,fp);
	}
	fclose(fp); 
    
}
void append()
{
    FILE *fp;
	struct student s;
	fp=fopen("student.txt","ab");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{
	    printf("\n Enter the roll no");
		scanf("%d",&s.rollno);
		printf("\n Enter the name");
		scanf("%s",s.name);
		printf("\n Enter the division");
		fflush(stdin);
		scanf("%c",&s.divi);
	
		printf("\n Enter the class");
		fflush(stdin);
		scanf("%c",&s.clas);
	
		fwrite(&s,sizeof(struct student),1,fp);
	}
	fclose(fp);
    
}
void display_all()
{
    FILE *fp;
	struct student s;
	fp=fopen("student.txt","rb");
	rewind(fp);
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	else
	{ 
	    while(1)
	    {
		fread(&s,sizeof(struct student),1,fp);
		if(feof(fp))
			break;
		printf("\n %d %s %c %c",s.rollno,s.name,s.divi,s.clas);
	    }
	}
	fclose(fp);
    
}

void update()
{
    FILE *fp,*new_ptr;
	struct student s,t;
	int found=0,roll;
	fp=fopen("student.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","wb"); 
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}
	    
	 printf("\n Enter the student rollno you want to  search \n");
	 scanf("%d",&roll);
	        while(1)
	        {
	        	fread(&s,sizeof(struct student),1,fp);
		        if(feof(fp))
		        	break;
		        if(roll==s.rollno)	
		        {
		            found=1;
		         printf("\n Enter the roll no");
	            scanf("%d",&t.rollno);
		        printf("\n Enter the name");
		        scanf("%s",t.name);
		        printf("\n Enter the division");
		        fflush(stdin);
	        	scanf("%c",&t.divi);
		       
		        printf("\n Enter the class");
		        fflush(stdin);
	        	scanf("%c",&t.clas);
		     
	        	fwrite(&t,sizeof(struct student),1,new_ptr);  
		        }
		        else
		        {
		            fwrite(&s,sizeof(struct student),1,new_ptr); 
		        }
		        
	        }
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
	     	fp=fopen("student.txt","wb");
	     	if(fp==NULL)
	        {
		        printf("\n file not opened \n");
	        	return;
        	}
        	new_ptr=fopen("temp.txt","rb"); 
	     	if(new_ptr==NULL)
	         {
		         printf("\n file not opened \n");
		         return;
	         }
	         while(1)
	         {
	        	fread(&s,sizeof(struct student),1,new_ptr);
		        if(feof(new_ptr))
		        	break;
		        fwrite(&s,sizeof(struct student),1,fp); 	
	         }
	        
	 }
    fclose(fp);
    fclose(new_ptr);
}

void deleterec()
{
  FILE *fp,*new_ptr;
	struct student s,t;
	int found=0,roll;
	fp=fopen("student.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	new_ptr=fopen("temp.txt","wb"); 
	if(new_ptr==NULL)
	{
		    printf("\n file not opened \n");
		    return;
	}
	    
	 printf("\n Enter the student rollno you want to  delete \n");
	 scanf("%d",&roll);
	        while(1)
	        {
	        	fread(&s,sizeof(struct student),1,fp);
		        if(feof(fp))
		        	break;
		        if(roll==s.rollno)	
		        {
		            found=1;
		            continue;
	        	     
		        }
		        else
		        {
		            fwrite(&s,sizeof(struct student),1,new_ptr); 
		        }
		        
	        }
	fclose(fp);
	fclose(new_ptr);
	if(found==0)
	    printf("\n record not found \n ");
	 else
	 {
	     	fp=fopen("student.txt","wb");
	     	if(fp==NULL)
	        {
		        printf("\n file not opened \n");
	        	return;
        	}
        	new_ptr=fopen("temp.txt","rb"); 
	     	if(new_ptr==NULL)
	         {
		         printf("\n file not opened \n");
		         return;
	         }
	         while(1)
	         {
	        	fread(&s,sizeof(struct student),1,new_ptr);
		        if(feof(new_ptr))
		        	break;
		        fwrite(&s,sizeof(struct student),1,fp); 	
	         }
	        
	 }
    fclose(fp);
    fclose(new_ptr);  
    
}
void remove_file()
{
    
    char filename[50]="student.txt";
    if(remove(filename)==0)
    {
        printf("\n file removed \n");
    }
    else
    {
      printf("\n file not removed \n");  
    }
    
}
void rename_file()
{
   char oldname[50]="student.txt",newname[50]="ljmca.txt";
    FILE *fp;
	struct student s;
    if(rename(oldname,newname)==0)
    {
        printf("\n file name changed \n");
        
       
    	fp=fopen(newname,"rb");
    	if(fp==NULL)
    	{
		   printf("\n file not opened \n");
	    	return;
    	}
	
	   while(1)
	    {
		fread(&s,sizeof(struct student),1,fp);
		if(feof(fp))
			break;
		printf("\n %d %s %c %c",s.rollno,s.name,s.divi,s.clas);
	    }
	
	    fclose(fp);
    }
    else
    {
      printf("\n file not removed \n");  
    } 
    
}
void number_of_records()
{
     FILE *fp;
    struct student s;
    int n;
    int i,rec;
    fp=fopen("student.txt","rb");
    fseek(fp,0,SEEK_END);
   i= ftell(fp);
   printf("\n numf records ber :::  %d",i);
   n=i/sizeof(struct student);
   printf("\n num of rec %d",n);
   printf("\n which number of record you want to print ");
   scanf("%d",&rec);
   
   if(rec<=n)
   {
       fseek(fp,rec*sizeof(s),SEEK_SET);  
       printf("\n %d %s %c %c",s.rollno,s.name,s.divi,s.clas);
   }
   else
   {
       printf("\n number of records not exist \n");
   }
   fclose(fp);
}
void search()
{
    FILE *fp;
	struct student s;
	char name1[50];
	int flag=0;
	fp=fopen("student.txt","rb");
	if(fp==NULL)
	{
		printf("\n file not opened \n");
		return;
	}
	
	    printf("\n Enter the student name you want to search \n");
	    scanf("%s",name1);
	    while(1)
	    {
		fread(&s,sizeof(struct student),1,fp);
		if(feof(fp))
			break;
			if(strcmp(name1,s.name)==0)
			{
		        flag=1;
		        printf("student found");
		        printf("\n Roll NO : %d \n Name : %s \n clas :  %c \n class :  %c....%s",s.rollno,s.name,s.divi,s.clas,name1);
		        return;
			}
	    }
	    if(flag==0)
	        printf("\n Student not found \n");
	
	fclose(fp);
}

void main()
{
	
	
	clrscr();
	printf("\n === Write =====\n");
	write();
	printf("\n === append =====\n");
	append();
	 printf("\n === display_all =====\n");
	display_all();
	printf("\n === update =====\n");
	update();
	 printf("\n === display_all =====\n");
	display_all();
	printf("\n === delete =====\n");
	deleterec();
	printf("\n === display_all =====\n");
	display_all();
	printf("\n === search on the basis of name =====\n");
	search();
   printf("\n === remove_file =====\n");
    remove_file();
    display_all();
  printf("\n === rename_file =====\n");
  rename_file();
    number_of_records();
	getch();



}
