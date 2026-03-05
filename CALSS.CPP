#include<iostrem>
using namespace std;
int maain(){
 char op;
 float num1,num2;

 cout<<"enter operator:+,-,*,/:";
 cin>>op;

 cout<<"enter two operator:";
 cin>>num1>>num2;

 switch(op){
   cas'+':
     cout<<num1<<"+"<<num2<<"="<<num1+num2;
     break;
   cas'-':
     cout<<num1<<"+"<<num2<<"="<<num1-num2;
     break;
   cas'*':
     cout<<num1<<"*"<<num2<<"="<<num1*num2;
     break;
   cas'/':
     cout<<num1<<"/"<<num2<<"="<<num1/num2;
     break;
   default:
    //if the operator is otherthan+,-,*,/ error message is show
    cout<<"error! operator is not correct";
    break;
   }
   return 0;
 }