#include<iostream>
using namespace std;

class Time{
    int hours, mins;
    public:
    Time(): hours(0), mins(0){}
    Time(int total_mins){
        hours = total_mins/60;
        mins = total_mins%60;
    }
    operator int(){
        return hours*60+mins;
    }
    void display(){
        cout<<hours<<" hrs, "<<mins<<" mins\n";
    } 
};

int main(){
    Time t(2000);
    t.display();
    int tt = t;
    cout<<"total time: "<<tt;
}