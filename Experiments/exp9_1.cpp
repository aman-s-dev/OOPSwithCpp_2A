#include<iostream>
#include<string>
using namespace std;

class Student{
    private:
    int roll;
    string name;
    float marks;
    
    public: 
    Student() = default;

    Student(int roll, string name, float marks){
        this->roll = roll;
        this->name = name;
        this->marks = marks;
    }

    void display(){
        cout<<"Roll: "<<roll<<" , Name: "<<name<<" , Marks: "<<marks<<endl;
    }

    float getmarks() const {
        return marks;
    }
};

int main(){
    int n;
    cout<<"Enter number of students: ";
    cin>>n;

    Student* students = new Student[n];

    for (int i = 0; i < n; i++){
        int roll;
        string name;
        float marks;
        cout<<"Enter details of Student "<<i+1<<": ";
        cin>>roll>>name>>marks;

        students[i] = Student(roll, name, marks);
    }

    for (int i = 0; i < n; i++){
        students[i].display();
    }

    Student* studentWmaxmarks = &students[0];

    for (int j = 1; j < n; j++){
        if (studentWmaxmarks->getmarks() < students[j].getmarks()){
            studentWmaxmarks = &students[j];
        }
    }

    cout<<"Student with highest marks: ";
    studentWmaxmarks->display();

    delete[] students;

    return 0;   
}