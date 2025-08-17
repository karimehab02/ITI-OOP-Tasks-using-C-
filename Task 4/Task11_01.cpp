#include<iostream>
using namespace std;

class Shape{
protected :
    int width;
    int height;

public:
    Shape(){
    width=0;
    height=0;
    }
    Shape(int w,int h)
    {
        width=w;
        height=h;

    }



};

class Triangle : protected Shape{

public:

Triangle(int w,int h) : Shape(w, h) {
}


    int area(){
    return 0.5*width*height;

    }

};
class Rectangle : protected Shape{
public:

Rectangle(int w,int h) : Shape(w, h) {
}

    int area(){
    return width*height;

    }
};
int main()
{
    Triangle t1(5,8);
    Rectangle R1(5,10);

    cout<<"Area of Triangle = "<<t1.area()<<endl;
    cout<<"Area of Rectangle = "<<R1.area()<<endl;




}
