#include<iostream>
#include<string>

using namespace std;

class Student{
    private:
    int roll;
    string name;
    double cgpa;

    
    public:
    
    Student() = default;

    Student(int roll, string name, double cgpa){
        this->roll = roll;
        this->name = name;
        this->cgpa = cgpa;
    }
    Student(int roll, string name){
        this->roll = roll;
        this->name = name;
        this->cgpa = 0.0;
    }

    void updateCgpa(double cgpa){
        this->cgpa = cgpa;
    }

    void display(){
        cout<<"Roll: "<<roll<<" , Name: "<<name<<" , CGPA: "<<cgpa<<endl;
        address.displayAddress();
    }

    class Address{
        private:
        string city, state;

        public:
        Address(string city = "---", string state = "---"){
            this->city = city;
            this->state = state;
        }

        void displayAddress(){
            cout<<"Address: "<<city<<" , "<<state;
        }
    };

    Address address;

    void setAdress(string city, string state){
        this->address = Address(city, state);
    }

};

int main(){
    Student students[5];
    int roll;
    string name;
    double cgpa;
    string city;
    string state;

    for (int i = 0; i<5; i++){
        cin>>roll>>name>>cgpa>>city>>state;
        students[i] = Student(roll, name, cgpa);
        students[i].setAdress(city, state);
    }
    for (int i = 0; i<5; i++){
        students[i].display();
        cout<<endl;
    }
}
