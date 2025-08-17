#include<iostream>
using namespace std;
namespace karim {
int sum(int a,int b){
        return a+b;
    }
}
namespace ehab {
int sum(int a,int b){
        return a-b;
    }
}
int main(){
int x=20;
int y=10;
int sum=0;
cout<<"sum = "<<karim::sum(x,y)<<endl;
cout<<"Wrong sum  = "<<ehab::sum(x,y);
return 0;
}
