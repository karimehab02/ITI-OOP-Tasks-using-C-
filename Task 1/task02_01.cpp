#include<iostream>
using namespace std;
int sum(int a=0,int b=0,int c=0,int d=0);
int main(){

int a=0;
int b=0;
int c=0;
int d=0;
int summ;

 cout<<"Enter first number"<<endl;
 cin>>a;
  cout<<"Enter second number"<<endl;
 cin>>b;
  cout<<"Enter third number"<<endl;
 cin>>c;
  cout<<"Enter fourth number"<<endl;
 cin>>d;


summ=sum();
cout<<"The numbers you entered after summation are \n"<<summ<<endl;

summ=sum(a);
cout<<"The numbers you entered after summation are \n"<<summ<<endl;

summ=sum(a,b);
cout<<"The numbers you entered after summation are \n"<<summ<<endl;

summ=sum(a,b,c);
cout<<"The numbers you entered after summation are \n"<<summ<<endl;

summ=sum(a,b,c,d);
cout<<"The numbers you entered after summation are \n"<<summ<<endl;
}
int sum(int a,int b,int c,int d){
int summ=0;
summ=a+b+c+d;
return summ;
}
