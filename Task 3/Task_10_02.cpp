#include <iostream>
using namespace std;

class QuadPoly {
private:
    double a;
    double b;
    double c;
public:
    QuadPoly() {
        a=0.0;
        b= 0.0;
        c= 0.0;
    }
    QuadPoly(double a, double b,double c) {
        this->a=a;
        this->b=b;
        this->c=c;
    }
    QuadPoly operator +(const QuadPoly& P1)  {
        return QuadPoly(a + P1.a , b + P1.b ,c + P1.c);
    }



friend ostream& operator<<(ostream& out, const QuadPoly& c);

};

 ostream& operator<<(ostream& out, const QuadPoly& P) {
        bool display = false;

        if (P.a != 0) {
            out << P.a << "x^2";
            display = true;
        }

        if (P.b != 0) {
            if (display) {
                out << (P.b > 0 ? " + " : " - ");
                out << (P.b > 0 ? P.b : -P.b) << "x";
            } else {
                out << P.b << "x";
            }
            display = true;
        }

        if (P.c != 0 || !display) {
            if (display) {
                out << (P.c > 0 ? " + " : " - ");
                out << (P.c > 0 ? P.c : -P.c);
            } else {
                out << P.c;
            }
        }

        return out;
    }



int main() {

    QuadPoly Q1(3,4,-2);
    QuadPoly Q2(0,-4,10);
    QuadPoly Sum;

    Sum = Q1 + Q2;

    cout<<Q1<<": Q1\n";
    cout<<Q2<<": Q2\n";
    cout<<Sum<<":Q1+Q2\n";
}
