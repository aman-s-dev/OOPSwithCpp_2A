#include<iostream>
#include<string>
using namespace std;

class Complex{
public:
    double real, img;
    Complex(){ Complex(0,0); }
    Complex(double a, double b): real(a), img(b) {}
    void operator -(){
        this->real = -real;
        this->img = -img;
    }
    Complex operator +(Complex& c){
        Complex z;
        z.real = this->real + c.real;
        z.img = this->img + c.img;
        return z;
    }
    void display(){
        cout<<this->real<<" + "<<this->img<<"i\n";
    }
};

class Person{
    string name;
    int age;
public:
    Person(){ Person("unknown", 0); }
    Person(string n, int a): name(n), age(a) {}
    void getPersonDetails(){
        cout<<"Name: ";
        cin>>name;
        cout<<"Age: ";
        cin>>age;
    }
    void displayPersonDetails() {
        cout<<"Name: "<<name<<"\nAge: "<<age<<endl;
    }
};

class Student: public Person{
    int rollNum;
public:
    Student(){ Student(0); }
    Student(int roll): rollNum(roll) {}
    void getStudentDetails(){
        getPersonDetails();
        cout<<"Roll No.: ";
        cin>>rollNum;
    }
    void displayStudentDetails() {
        displayPersonDetails();
        cout<<"Roll No.: "<<rollNum<<endl;
    }
};
class Result: public Student{
    int marks;
public:
    Result(){ Result(-1); }
    Result(int m): marks(m) {}
    void getResult(){
        getStudentDetails();
        cout<<"Marks: ";
        cin>>marks;
    }
    void displayResult() {
        displayStudentDetails();
        cout<<"Marks: "<<marks<<endl;
    }
};

int main(){
    Complex a(-1, 2);
    -a;
    a.display();
    Complex b(3,4);
    Complex z = a+b;
    z.display();

    Student s;
    Result r;

    s.getStudentDetails();
    s.displayStudentDetails();
    cout<<endl;
    r.getResult();
    r.displayResult();

    return 0;
}