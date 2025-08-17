#include <iostream>
using namespace std;

class ComplexNumber {
private:
    double realPart;
    double imaginaryPart;

public:
    ComplexNumber() {
        realPart = 0.0;
        imaginaryPart = 0.0;
    }
    ComplexNumber(double r, double i) {
        realPart = r;
        imaginaryPart = i;
    }
    void print() const {
        cout << realPart;
        if (imaginaryPart >= 0)
            cout << " + " << imaginaryPart << "i" << endl;
        else
            cout << " - " << -imaginaryPart << "i" << endl;
    }
    ComplexNumber operator +( ComplexNumber c)  {
        return ComplexNumber(realPart + c.realPart, imaginaryPart + c.imaginaryPart);
    }
    ComplexNumber operator-(const ComplexNumber& c) const {
        return ComplexNumber(realPart - c.realPart, imaginaryPart - c.imaginaryPart);
    }
    ComplexNumber operator -( )  {
    return ComplexNumber(-realPart ,-imaginaryPart);
    }
    ComplexNumber operator*(const ComplexNumber& c) const {
        double r = realPart * c.realPart - imaginaryPart * c.imaginaryPart;
        double i = realPart * c.imaginaryPart + imaginaryPart * c.realPart;
        return ComplexNumber(r, i);
    }
    ComplexNumber operator/(const ComplexNumber& c) const {
        double denom = c.realPart * c.realPart + c.imaginaryPart * c.imaginaryPart;
        double r = (realPart * c.realPart + imaginaryPart * c.imaginaryPart) / denom;
        double i = (imaginaryPart * c.realPart - realPart * c.imaginaryPart) / denom;
        return ComplexNumber(r, i);
    }


friend ostream& operator<<(ostream& out, const ComplexNumber& c);
friend istream& operator>>(istream& in, ComplexNumber& c);

};

ostream& operator<<(ostream& out, const ComplexNumber& c) {
    out << c.realPart;
    if (c.imaginaryPart >= 0)
        out << " + " << c.imaginaryPart << "i";
    else
        out << " - " << -c.imaginaryPart << "i";
    return out;
}

istream& operator>>(istream& in, ComplexNumber& c) {
    cout << "Enter real part: ";
    in >> c.realPart;
    cout << "Enter imaginary part: ";
    in >> c.imaginaryPart;
    return in;
}


int main() {
    ComplexNumber C1,C2;
    cout<<"Enter First Complex number :"<<endl;
    cin>>C1;
    cout<<"Enter Second Complex number :"<<endl;
    cin>>C2;


    ComplexNumber sum = C1+C2;
    ComplexNumber subtraction = C1-C2;
    ComplexNumber multiplication = C1*C2;
    ComplexNumber division = C1/C2;
    ComplexNumber negative =-C1;

    cout << "Number 1: ";
    C1.print();

    cout << "Number 2: ";
    C2.print();

    cout << "Sum: ";
    sum.print();

    cout << "Subtraction: ";
    subtraction.print();

    cout << "Multiplication: ";
    multiplication.print();

    cout << "Division: ";
    division.print();

    cout << "Negativity: ";
    negative.print();

    return 0;
}
