#include <iostream>
using namespace std;

class Base {
public:
    virtual void display() {
        cout << "Display function of Base class" << endl;
    }
};

class Derived : public Base {
public:
    void display() override {
        cout << "Display function of Derived class" << endl;
    }
};

int main() {
    Base b;
    Derived d;

    Base* ptr;

    ptr = &b;
    cout<<endl;
    ptr->display();
    
    ptr = &d;
    ptr->display();
    cout<<endl;

    return 0;
}