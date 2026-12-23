#include<iostream>
#include<string>
using namespace std;

class ServiceRecord{
    public:
    string serviceName;
    double serviceCost;

    ServiceRecord() = default;

    ServiceRecord(string name, double cost){
        serviceName = name;
        serviceCost = cost;
    }
};

class Vehicle{
    public:
    string vehicleNum;
    string vehicleOwner;
    int serviceCount;
    ServiceRecord* sr;

    Vehicle(string num, string own, int count){
        vehicleNum = num;
        vehicleOwner = own;
        serviceCount = count;
        sr = new ServiceRecord[count];
    }
};

int main(){
    Vehicle ns160("UP16DT2206", "Deepak", 2);
    for (int i=0; i<ns160.serviceCount; i++){
        string serviceName;
        double serviceCost;
        cout<<"Name & Cost of service: ";
        cin>>serviceName>>serviceCost;
        ns160.sr[i] = ServiceRecord(serviceName, serviceCost) ;
    }

    
}