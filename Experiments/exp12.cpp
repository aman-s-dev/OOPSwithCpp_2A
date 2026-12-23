#include<iostream>
using namespace std;

class Complex{
    double real;
    double img;

    public:
    Complex(){
        Complex(0,0);
    }
    Complex(double a, double b): real(a), img(b) {}
    void operator-(){
        this->real = -real;
        this->img = -img;
    }
    Complex operator+(Complex& c){
        Complex z;
        z.real = this->real + c.real;
        z.img = this->img + c.img;
        return z;
    }
    void display(){
        cout<<this->real<<" + "<<this->img<<"i\n";
    }
};

int main(){
    Complex a(1,-2);
    -a;
    cout<<"After negation: ";
    a.display();
    Complex b(2,1);
    Complex z = a+b;
    cout<<"After Addition: ";
    z.display();
}