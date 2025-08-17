#include <iostream>
using namespace std;

class ComplexNumber {
private:
    double realPart;
    double imaginaryPart;

public:
    // Default constructor
    ComplexNumber() {
        realPart = 0.0;
        imaginaryPart = 0.0;
    }

    // Parameterized constructor
    ComplexNumber(double r, double i) {
        realPart = r;
        imaginaryPart = i;
    }

    // Method to show the complex number
    void print() const {
        cout << realPart;
        if (imaginaryPart >= 0)
            cout << " + " << imaginaryPart << "i" << endl;
        else
            cout << " - " << -imaginaryPart << "i" << endl;
    }

    // Addition
    ComplexNumber add(const ComplexNumber& c) const {
        return ComplexNumber(realPart + c.realPart, imaginaryPart + c.imaginaryPart);
    }

    // Subtraction
    ComplexNumber subtract(const ComplexNumber& c) const {
        return ComplexNumber(realPart - c.realPart, imaginaryPart - c.imaginaryPart);
    }

    // Multiplication
    ComplexNumber multiply(const ComplexNumber& c) const {
        double r = realPart * c.realPart - imaginaryPart * c.imaginaryPart;
        double i = realPart * c.imaginaryPart + imaginaryPart * c.realPart;
        return ComplexNumber(r, i);
    }

    // Division
    ComplexNumber divide(const ComplexNumber& c) const {
        double denom = c.realPart * c.realPart + c.imaginaryPart * c.imaginaryPart;
        double r = (realPart * c.realPart + imaginaryPart * c.imaginaryPart) / denom;
        double i = (imaginaryPart * c.realPart - realPart * c.imaginaryPart) / denom;
        return ComplexNumber(r, i);
    }
};

int main() {
    ComplexNumber num1(7, 3);
    ComplexNumber num2(1, -9);

    ComplexNumber resultAdd = num1.add(num2);
    ComplexNumber resultSub = num1.subtract(num2);
    ComplexNumber resultMul = num1.multiply(num2);
    ComplexNumber resultDiv = num1.divide(num2);

    cout << "Number 1: ";
    num1.print();

    cout << "Number 2: ";
    num2.print();

    cout << "Sum: ";
    resultAdd.print();

    cout << "Difference: ";
    resultSub.print();

    cout << "Product: ";
    resultMul.print();

    cout << "Quotient: ";
    resultDiv.print();

    return 0;
}
