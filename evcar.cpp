#include<iostream>
#include<string>
using namespace std;
class Vehicle
{    protected:
     string brand;
     string model;
     public:
    Vehicle(string b,string m)
    {
        brand=b;
        model=m;
    }
    void displayVehicle(){
        cout<<"Brand :"<<brand;
        cout<<"\nModel : "<<model;
    }
    };
class Car:public Vehicle{
    protected:
    int seatCapactity;
    string fuelType;
    public:
    Car(string b,string m,int s,string f):Vehicle(b, m){
        seatCapactity = s;
        fuelType =f;
    }
    void displayCar(){
        cout<<"\nseatCapactity :"<<seatCapactity;
        cout<<"\nfuelType :"<<fuelType;

    }

};
class ElectricC:public Car{
protected:
double batteryCapacity;
double chargingtime;
public:
ElectricC(string b,string m,int s,double c,double t):Car(b,m,s,"Electric"){
    batteryCapacity=c;
    chargingtime=t;
}
void displayElectricC(){
        cout<<"\nbatteryCapacity :"<<batteryCapacity<<"kwh";
        cout<<"\nchargingtime:"<<chargingtime<<"hours";
    }
    void displayall(){
        cout<<"----Vehicle Details------\n";
        cout<<"Brand :"<<brand;
        cout<<"\nModel : "<<model;
         cout<<"\nseatCapactity :"<<seatCapactity;
        cout<<"\nfuelType :"<<fuelType;
        cout<<"\nbatteryCapacity :"<<batteryCapacity<<"kwh";
        cout<<"\nchargingtime:"<<chargingtime<<"hours";

    }

};
int main(){
    ElectricC EC("tata","Nexon Ev",5,40.5,6);
    cout<<"Details using inherited function:  \n";
    EC.displayVehicle();
    EC.displayCar();
    EC.displayElectricC();
    cout<<"\nDetails using displayall function:  \n";
    EC.displayall();
    return 0;

}
