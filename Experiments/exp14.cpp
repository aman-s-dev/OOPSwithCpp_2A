#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    void getPersonDetails() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void displayPersonDetails() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
public:
    int rollNo;

    void getStudentDetails() {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void displayStudentDetails() {
        displayPersonDetails();
        cout << "Roll Number: " << rollNo << endl;
    }
};

class Result : public Student {
public:
    float marks;

    void getResult() {
        cout << "Enter marks: ";
        cin >> marks;
    }

    void displayResult() {
        displayStudentDetails();
        cout << "Marks: " << marks << endl;
    }
};

int main() {
    Student s;
    Result r;

    cout << "Single Inheritance" << endl;
    s.getPersonDetails();
    s.getStudentDetails();

    cout << "\nStudent Details:" << endl;
    s.displayStudentDetails();

    cout << "\nMultilevel Inheritance" << endl;
    r.getPersonDetails();
    r.getStudentDetails();
    r.getResult();

    cout << "\nStudent Result:" << endl;
    r.displayResult();

    return 0;
}