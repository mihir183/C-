#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
void main()
{
int ch,rno,eno,h,g,e,sc,s,m,tot,ch2,ac,s2,e2,g2,ec,b,tot2,che,m2,bi,ph,e3,com,tot3;
char name[20],seat[10],bdate[10],date[10];
float per,per2,per3;
ret:
clrscr();
gotoxy(25,1);
printf("--------------------------------------");
gotoxy(36,2);
printf("1 . 10 Marksheet");
gotoxy(36,3);
printf("2 . 12 Marksheet");
gotoxy(36,4);
printf("3 . Exit");
gotoxy(25,5);
printf("--------------------------------------");
gotoxy(25,6);
printf("Choose the No to See Maeksheet : ");
scanf("%d",&ch);
if(ch==1)
{
 clrscr();
gotoxy(16,1);
printf("-----------------------------------------------------------");
gotoxy(40,2);
printf("10 Marksheet");
gotoxy(16,3);
printf("-----------------------------------------------------------");
gotoxy(16,4);
printf("Name: ");
scanf("%s",&name);
gotoxy(55,4);
printf("Roll No : ");
scanf("%d",rno);
gotoxy(16,6);
printf("Enroll No : ");
scanf("%d",eno);
gotoxy(55,6);
printf("DOB : ");
scanf("%s",&bdate);
gotoxy(16,8);
printf("Date : ");
scanf("%s",date);
gotoxy(55,8);
printf("Seat No : ");
scanf("%d",&seat);
gotoxy(16,9);
printf("-----------------------------------------------------------");
gotoxy(17,10);
printf("Subject");
gotoxy(29,10);
printf("Max Mark");
gotoxy(42,10);
printf("Min Mark");
gotoxy(55,10);
printf("Obt");
gotoxy(64,10);
printf("Remark");
gotoxy(16,11);
printf("-----------------------------------------------------------");
gotoxy(17,12);
printf("Hindi");
gotoxy(17,13);
printf("Gujarati");
gotoxy(17,14);
printf("English");
gotoxy(17,15);
printf("Soc.Scince");
gotoxy(17,16);
printf("Scince");
gotoxy(17,17);
printf("Maths");

gotoxy(31,12);
printf("100");
gotoxy(31,13);
printf("100");
gotoxy(31,14);
printf("100");
gotoxy(31,15);
printf("100");
gotoxy(31,16);
printf("100");
gotoxy(31,17);
printf("100");

gotoxy(45,12);
printf("40");
gotoxy(45,13);
printf("40");
gotoxy(45,14);
printf("40");
gotoxy(45,15);
printf("40");
gotoxy(45,16);
printf("40");
gotoxy(45,17);
printf("40");

go1:
gotoxy(55,12);
scanf("%d",&h);
if(h<=100)
{
gotoxy(55,12);
printf("%d",h);
}
else
{
gotoxy(55,12);
printf(" ");
gotoxy(56,12);
printf(" ");
gotoxy(57,12);
printf(" ");
gotoxy(58,12);
printf(" ");
goto go1;
}
go2:
gotoxy(55,13);
scanf("%d",&g);
if(g<=100)
{
gotoxy(55,13);
printf("%d",g);
}
else
{
gotoxy(55,13);
printf(" ");
gotoxy(56,13);
printf(" ");
gotoxy(57,13);
printf(" ");
gotoxy(58,13);
printf(" ");
goto go2;
}
go3:
gotoxy(55,14);
scanf("%d",&e);
if(e<=100)
{
gotoxy(55,14);
printf("%d",e);
}
else
{
gotoxy(55,14);
printf(" ");
gotoxy(56,14);
printf(" ");
gotoxy(57,14);
printf(" ");
gotoxy(58,14);
printf(" ");
goto go3;
}
go4:
gotoxy(55,15);
scanf("%d",&sc);
if(sc<=100)
{
gotoxy(55,15);
printf("%d",sc);
}
else
{
gotoxy(55,15);
printf(" ");
gotoxy(56,15);
printf(" ");
gotoxy(57,15);
printf(" ");
gotoxy(58,15);
printf(" ");
goto go4;
}
go5:
gotoxy(55,16);
scanf("%d",&s);
if(s<=100)
{
gotoxy(55,16);
printf("%d",s);
}
else
{
gotoxy(55,16);
printf(" ");
gotoxy(56,16);
printf(" ");
gotoxy(57,16);
printf(" ");
gotoxy(58,16);
printf(" ");
goto go5;
}
go6:
gotoxy(55,17);
scanf("%d",&m);
if(m<=100)
{gotoxy(55,17);printf("%d",m);}
else
{
gotoxy(55,17);
printf(" ");
gotoxy(56,17);
printf(" ");
gotoxy(57,17);
printf(" ");
gotoxy(58,17);
printf(" ");
goto go6;
}

if(h<40)
{gotoxy(64,12);printf("Fail");}
else if(h>=40 && h<=80)
{gotoxy(64,12);printf("Pass");}
else
{gotoxy(64,12);printf("Distriction");  }
if(g<40)
{gotoxy(64,13);printf("Fail");}
else if(g>=40 && g<=80)
{gotoxy(64,13);printf("Pass");}
else
{gotoxy(64,13);printf("Distriction");  }
if(e<40)
{gotoxy(64,14);printf("Fail");}
else if(e>=40 && e<=80)
{gotoxy(64,14);printf("Pass");}
else
{gotoxy(64,14);printf("Distriction");  }
if(sc<40)
{gotoxy(64,15);printf("Fail");}
else if(sc>=40 && sc<=80)
{gotoxy(64,15);printf("Pass");}
else
{gotoxy(64,15);printf("Distriction");  }
if(s<40)
{gotoxy(64,16);printf("Fail");}
else if(s>=40 && s<=80)
{gotoxy(64,16);printf("Pass");}
else
{gotoxy(64,16);printf("Distriction");  }
if(m<40)
{gotoxy(64,17);printf("Fail");}
else if(m>=40 && m<=80)
{gotoxy(64,17);printf("Pass");}
else
{gotoxy(64,17);printf("Distriction");  }
gotoxy(16,18);
printf("-----------------------------------------------------------");

gotoxy(17,19);
printf("Total  : ");
gotoxy(31,19);
printf("600");
gotoxy(44,19);
printf("240");
tot=h+g+e+sc+s+m;
gotoxy(55,19);
printf("%d",tot);
gotoxy(64,19);

gotoxy(17,20);
printf("Result : ");
if(h>=40 && g>=40 && e>=40 && sc>=40 && s>=40 && m>=40)
{
gotoxy(31,20);
printf("Pass");
}
else if((h<=40 && g>=40 && e>=40 && sc>=40 && s>=40 && m>=40) ||
(h>=40 && g<=40 && e>=40 && sc>=40 && s>=40 && m>=40) ||
(h>=40 && g>=40 && e<=40 && sc>=40 && s>=40 && m>=40) ||
(h>=40 && g>=40 && e>=40 && sc<=40 && s>=40 && m>=40) ||
(h>=40 && g>=40 && e>=40 && sc>=40 && s<=40 && m>=40) ||
(h>=40 && g>=40 && e>=40 && sc>=40 && s>=40 && m<=40))
{gotoxy(31,20);
 printf("KT");
}
else
{
gotoxy(31,20);
printf("Fail");
}
gotoxy(17,21);
printf("Persentege : ");
per=tot/6;
gotoxy(31,21);
printf("%.2lf",per);
gotoxy(17,22);
printf("Class : ");
if(per>=80)
{
gotoxy(31,22);
printf("I");
}
else if(per<=80 || per>=40)
{
gotoxy(31,22);
printf("II");
}
else
{
gotoxy(31,22);
printf("III");
}
gotoxy(16,23);
printf("-----------------------------------------------------------");
getch();
exit(0);
}

if(ch==2)
{
again:
gotoxy(25,1);
printf("--------------------------------------");
gotoxy(36,2);
printf("1 . Commerce");
gotoxy(36,3);
printf("2 . Science");
gotoxy(25,4);
printf("--------------------------------------");
gotoxy(25,5);
printf("Choose the 1 OR 2 to See Maeksheet : ");
scanf("%d",&ch2);
if(ch==1)
{
 goto com;
}
else if(ch==2)
{
goto twe;
}
else
{
 goto again;
}
 }
com:
clrscr();
gotoxy(16,1);
printf("-----------------------------------------------------------");
gotoxy(35,2);
printf("12 Commerce Marksheet");
gotoxy(16,3);
printf("-----------------------------------------------------------");
gotoxy(19,4);
printf("Name: ");
scanf("%s",&name);
gotoxy(45,4);
printf("Roll No : ");
scanf("%d",rno);
gotoxy(19,6);
printf("Enroll No : ");
scanf("%d",eno);
gotoxy(45,6);
printf("DOB : ");
scanf("%s",&bdate);
gotoxy(19,8);
printf("Date : ");
scanf("%s",date);
gotoxy(45,8);
printf("Seat No : ");
scanf("%d",&seat);
gotoxy(16,9);
printf("-----------------------------------------------------------");
gotoxy(17,10);
printf("Subject");
gotoxy(29,10);
printf("Max Mark");
gotoxy(42,10);
printf("Min Mark");
gotoxy(55,10);
printf("Obt");
gotoxy(64,10);
printf("Remark");
gotoxy(16,11);
printf("-----------------------------------------------------------");
gotoxy(17,12);
printf("Account");
gotoxy(17,13);
printf("Stat");
gotoxy(17,14);
printf("English");
gotoxy(17,15);
printf("Gujarati");
gotoxy(17,16);
printf("Eco");
gotoxy(17,17);
printf("B.A");

gotoxy(31,12);
printf("100");
gotoxy(31,13);
printf("100");
gotoxy(31,14);
printf("100");
gotoxy(31,15);
printf("100");
gotoxy(31,16);
printf("100");
gotoxy(31,17);
printf("100");

gotoxy(45,12);
printf("40");
gotoxy(45,13);
printf("40");
gotoxy(45,14);
printf("40");
gotoxy(45,15);
printf("40");
gotoxy(45,16);
printf("40");
gotoxy(45,17);
printf("40");

go11:
gotoxy(55,12);
scanf("%d",&ac);
if(ac<=100)
{
gotoxy(55,12);
printf("%d",ac);
}
else
{
gotoxy(55,12);
printf(" ");
gotoxy(56,12);
printf(" ");
gotoxy(57,12);
printf(" ");
gotoxy(58,12);
printf(" ");
goto go11;
}
go12:
gotoxy(55,13);
scanf("%d",&s2);
if(s2<=100)
{
gotoxy(55,13);printf("%d",s2);}
else{
gotoxy(55,13);
printf(" ");
gotoxy(56,13);
printf(" ");
gotoxy(57,13);
printf(" ");
gotoxy(58,13);
printf(" ");
goto go12;
}
go13:
gotoxy(55,14);
scanf("%d",&e2);
if(e2<=100)
{gotoxy(55,14);printf("%d",e2);}
else
{
gotoxy(55,14);
printf(" ");
gotoxy(56,14);
printf(" ");
gotoxy(57,14);
printf(" ");
gotoxy(58,14);
printf(" ");
goto go13;
}
go14:
gotoxy(55,15);
scanf("%d",&g2);
if(g2<=100)
{gotoxy(55,15);printf("%d",g2);}
else
{
gotoxy(55,15);
printf(" ");
gotoxy(56,15);
printf(" ");
gotoxy(57,15);
printf(" ");
gotoxy(58,15);
printf(" ");
goto go14;
}
go15:
gotoxy(55,16);
scanf("%d",&ec);
if(ec<=100)
{gotoxy(55,16);printf("%d",ec);}
else
{
gotoxy(55,16);
printf(" ");
gotoxy(56,16);
printf(" ");
gotoxy(57,16);
printf(" ");
gotoxy(58,16);
printf(" ");
goto go15;
}
go16:
gotoxy(55,17);
scanf("%d",&b);
if(b<=100)
{gotoxy(55,17);printf("%d",b);}
else
{
gotoxy(55,17);
printf(" ");
gotoxy(56,17);
printf(" ");
gotoxy(57,17);
printf(" ");
gotoxy(58,17);
printf(" ");
goto go16;
}

if(ac<40)
{gotoxy(64,12);printf("Fail");}
else if(ac>=40 && ac<=80)
{gotoxy(64,12);printf("Pass");}
else
{gotoxy(64,12);printf("Distriction");  }
if(s2<40)
{gotoxy(64,13);printf("Fail");}
else if(s2>=40 && s2<=80)
{gotoxy(64,13);printf("Pass");}
else
{gotoxy(64,13);printf("Distriction");  }
if(e2<40)
{gotoxy(64,14);printf("Fail");}
else if(e2>=40 && e2<=80)
{gotoxy(64,14);printf("Pass");}
else
{gotoxy(64,14);printf("Distriction");  }
if(g2<40)
{gotoxy(64,15);printf("Fail");}
else if(g2>=40 && g2<=80)
{gotoxy(64,15);printf("Pass");}
else
{gotoxy(64,15);printf("Distriction");  }
if(ec<40)
{gotoxy(64,16);printf("Fail");}
else if(ec>=40 && ec<=80)
{gotoxy(64,16);printf("Pass");}
else
{gotoxy(64,16);printf("Distriction");  }
if(b<40)
{gotoxy(64,17);printf("Fail");}
else if(b>=40 && b<=80)
{gotoxy(64,17);printf("Pass");}
else
{gotoxy(64,17);printf("Distriction");  }
gotoxy(16,18);
printf("-----------------------------------------------------------");

gotoxy(17,19);
printf("Total  : ");
gotoxy(31,19);
printf("600");
gotoxy(44,19);
printf("240");
tot2=ac+s2+e2+g2+ec+b;
gotoxy(55,19);
printf("%d",tot2);
gotoxy(64,19);

gotoxy(17,20);
printf("Result : ");
if(ac>=40 && s>=40 && e2>=40 && g2>=40 && ec>=40 && b>=40)
{
gotoxy(31,20);
printf("Pass");
}
else if((ac<=40 && s>=40 && e2>=40 && g2>=40 && ec>=40 && b>=40) || (ac>=40 && s<=40 && e2>=40 && g2>=40 && ec>=40 && b>=40) || (ac>=40 && s>=40 && e2<=40 && g2>=40 && ec>=40 && b>=40) || (ac>=40 && s>=40 && e2>=40 && g2<=40 && ec>=40 && b>=40) || (ac>=40 && s>=40 && e2>=40 && g2>=40 && ec<=40 && b>=40) || (ac>=40 && s>=40 && e2>=40 && g2>=40 && ec>=40 && b<=40))
{gotoxy(31,20);
 printf("KT");
}
else
{
gotoxy(31,20);
printf("Fail");
}
gotoxy(17,21);
printf("Persentege : ");
per2=tot2/6;
gotoxy(31,21);
printf("%.2lf",per2);
gotoxy(17,22);
printf("Class : ");
if(per2>=80)
{
gotoxy(31,22);
printf("I");
}
else if(per2<=80 || per2>=40)
{
gotoxy(31,22);
printf("II");
}
else
{gotoxy(31,22);
 printf("III");
}
gotoxy(16,23);
printf("-----------------------------------------------------------");
getch();
exit(0);

twe:
clrscr();
gotoxy(16,1);
printf("-----------------------------------------------------------");
gotoxy(35,2);
printf("12 Science Marksheet");
gotoxy(16,3);
printf("-----------------------------------------------------------");
gotoxy(19,4);
printf("Name: ");
scanf("%s",&name);
gotoxy(45,4);
printf("Roll No : ");
scanf("%d",rno);
gotoxy(19,6);
printf("Enroll No : ");
scanf("%d",eno);
gotoxy(45,6);
printf("DOB : ");
scanf("%s",&bdate);
gotoxy(19,8);
printf("Date : ");
scanf("%s",date);
gotoxy(45,8);
printf("Seat No : ");
scanf("%d",&seat);
gotoxy(16,9);
printf("-----------------------------------------------------------");
gotoxy(17,10);
printf("Subject");
gotoxy(29,10);
printf("Max Mark");
gotoxy(42,10);
printf("Min Mark");
gotoxy(55,10);
printf("Obt");
gotoxy(64,10);
printf("Remark");
gotoxy(16,11);
printf("-----------------------------------------------------------");
gotoxy(17,12);
printf("Chemistry");
gotoxy(17,13);
printf("Maths");
gotoxy(17,14);
printf("Biology");
gotoxy(17,15);
printf("Physics");
gotoxy(17,16);
printf("English");
gotoxy(17,17);
printf("Com Sci");

gotoxy(31,12);
printf("100");
gotoxy(31,13);
printf("100");
gotoxy(31,14);
printf("100");
gotoxy(31,15);
printf("100");
gotoxy(31,16);
printf("100");
gotoxy(31,17);
printf("100");

gotoxy(45,12);
printf("40");
gotoxy(45,13);
printf("40");
gotoxy(45,14);
printf("40");
gotoxy(45,15);
printf("40");
gotoxy(45,16);
printf("40");
gotoxy(45,17);
printf("40");


go21:
gotoxy(55,12);
scanf("%d",&che);
if(che<=100)
{
gotoxy(55,12);
printf("%d",che);
}
else
{
gotoxy(55,12);
printf(" ");
gotoxy(56,12);
printf(" ");
gotoxy(57,12);
printf(" ");
gotoxy(58,12);
printf(" ");
goto go21;
}
go22:
gotoxy(55,13);
scanf("%d",&m2);
if(m2<=100)
{
gotoxy(55,13);printf("%d",m2);}
else{
gotoxy(55,13);
printf(" ");
gotoxy(56,13);
printf(" ");
gotoxy(57,13);
printf(" ");
gotoxy(58,13);
printf(" ");
goto go22;
}
go23:
gotoxy(55,14);
scanf("%d",&bi);
if(bi<=100)
{gotoxy(55,14);printf("%d",bi);}
else
{
gotoxy(55,14);
printf(" ");
gotoxy(56,14);
printf(" ");
gotoxy(57,14);
printf(" ");
gotoxy(58,14);
printf(" ");
goto go23;
}
go24:
gotoxy(55,15);
scanf("%d",&ph);
if(ph<=100)
{gotoxy(55,15);printf("%d",ph);}
else
{
gotoxy(55,15);
printf(" ");
gotoxy(56,15);
printf(" ");
gotoxy(57,15);
printf(" ");
gotoxy(58,15);
printf(" ");
goto go24;
}
go25:
gotoxy(55,16);
scanf("%d",&e3);
if(e3<=100)
{gotoxy(55,16);printf("%d",e3);}
else
{
gotoxy(55,16);
printf(" ");
gotoxy(56,16);
printf(" ");
gotoxy(57,16);
printf(" ");
gotoxy(58,16);
printf(" ");
goto go25;
}
go26:
gotoxy(55,17);
scanf("%d",&com);
if(com<=100)
{gotoxy(55,17);printf("%d",com);}
else
{
gotoxy(55,17);
printf(" ");
gotoxy(56,17);
printf(" ");
gotoxy(57,17);
printf(" ");
gotoxy(58,17);
printf(" ");
goto go26;
}

if(che<40)
{gotoxy(64,12);printf("Fail");}
else if(che>=40 && che<=80)
{gotoxy(64,12);printf("Pass");}
else
{gotoxy(64,12);printf("Distriction");  }
if(m2<40)
{gotoxy(64,13);printf("Fail");}
else if(m2>=40 && m2<=80)
{gotoxy(64,13);printf("Pass");}
else
{gotoxy(64,13);printf("Distriction");  }
if(bi<40)
{gotoxy(64,14);printf("Fail");}
else if(bi>=40 && bi<=80)
{gotoxy(64,14);printf("Pass");}
else
{gotoxy(64,14);printf("Distriction");  }
if(ph<40)
{gotoxy(64,15);printf("Fail");}
else if(ph>=40 && ph<=80)
{gotoxy(64,15);printf("Pass");}
else
{gotoxy(64,15);printf("Distriction");  }
if(e3<40)
{gotoxy(64,16);printf("Fail");}
else if(e3>=40 && e3<=80)
{gotoxy(64,16);printf("Pass");}
else
{gotoxy(64,16);printf("Distriction");  }
if(com<40)
{gotoxy(64,17);printf("Fail");}
else if(com>=40 && com<=80)
{gotoxy(64,17);printf("Pass");}
else
{gotoxy(64,17);printf("Distriction");  }
gotoxy(16,18);
printf("-----------------------------------------------------------");

gotoxy(17,19);
printf("Total  : ");
gotoxy(31,19);
printf("600");
gotoxy(44,19);
printf("240");
tot3=che+m2+bi+ph+e3+com;
gotoxy(55,19);
printf("%d",tot3);
gotoxy(64,19);

gotoxy(17,20);
printf("Result : ");
if(che>=40 && m2>=40 && bi>=40 && ph>=40 && e3>=40 && com>=40)
{
gotoxy(31,20);
printf("Pass");
}
else if((che<=40 && s>=40 && bi>=40 && ph>=40 && e3>=40 && com>=40) ||
 (che>=40 && m2<=40 && bi>=40 && ph>=40 && e3>=40 && com>=40) ||
 (che>=40 && m2>=40 && bi<=40 && ph>=40 && e3>=40 && com>=40) ||
 (che>=40 && m2>=40 && bi>=40 && ph<=40 && e3>=40 && com>=40) ||
 (che>=40 && m2>=40 && bi>=40 && ph>=40 && e3<=40 && com>=40) ||
 (che>=40 && m2>=40 && bi>=40 && ph>=40 && e3>=40 && com<=40))
{gotoxy(31,20);
 printf("KT");
}
else
{
gotoxy(31,20);
printf("Fail");
}
gotoxy(17,21);
printf("Persentege : ");
per3=tot3/6;
gotoxy(31,21);
printf("%.2lf",per3);
gotoxy(17,22);
printf("Class : ");
if(per3>=80)
{
gotoxy(31,22);
printf("I");
}
else if(per3<=80 || per3>=40)
{
gotoxy(31,22);
printf("II");
}
else
{gotoxy(31,22);
 printf("III");
}
gotoxy(16,23);
printf("-----------------------------------------------------------");
exit(0);

if(ch==3)
{

}exit(0);
}