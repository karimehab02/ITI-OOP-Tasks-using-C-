#include<iostream>
using namespace std;
void swapp(int &x,int &y);
int main(){

int x;
int y;

cout<<"Enter the numbers you want to swap"<<endl;
cin>>x>>y;

swapp(x,y);

cout<<"The numbers you entered after swap are \n"<<x<<"     "<<y<<endl;
}
void swapp(int &x,int &y){

int temp=x;
x=y;
y=temp;


}
