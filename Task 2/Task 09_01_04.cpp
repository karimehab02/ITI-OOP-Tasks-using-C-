#include<iostream>
using namespace std;
class Point {

private :
    int x;
    int y;

public:
Point(){
    cout<<"Empty Constructor"<<endl;
    x=0;
    y=0;
}

Point(int x, int y) {
        cout << "Parameterized Constructor" << endl;
        this->x = x;
        this->y = y;
    }
Point(const Point & p1)
{
    cout<<"Copy Constructor"<<endl;
    x=p1.x;
    y=p1.y;
}

int getx(){return x;}
int gety(){return y;}
void setx(int x){
this->x=x;
}
void sety(int y){
this->y=y;
}

void print(){
cout<<"Point x = "<<x<<endl;
cout<<"Point y = "<<y<<endl;
}

Point operator+(const Point& other) {
    Point result;
    result.x = this->x + other.x;
    result.y = this->y + other.y;
    return result;
}

Point operator-(const Point& other) {
    Point result;
    result.x = this->x - other.x;
    result.y = this->y - other.y;
    return result;
}


};
int main()
{

Point p1(30,40);          //30,40
Point p2(35,45);   //35,45
Point p3(100,200);      //100,200
p1.print();
p2.print();
p3.print();
p3=p1+p2;
p3.print();
cout<<"_______________________"<<endl;
p2=p3-p1;
p2.print();

}
