//create a class with constructor registration system
#include<iostream>
#include<string>
using namespace std;
class Vehicle{
    string regno,name,type;
    public:
    Vehicle(){
        regno=name=type="not assigned";
        cout<<"Default constructor called";
    }
    Vehicle(string r,string n,string t){
        regno=r;
        name=n;
        type=t;
        cout<<"\nParametrized constructor called\n";
    }
    Vehicle(const Vehicle &v)
    { 
        regno=v.regno;
        name=v.name;
        type=v.type;
        cout<<"\nCopy constructor called\n";
    }
    void display(){
        cout<<"\n=====VEHICLE REGISTRATION SYSTEM========"<<endl;
        cout<<"Registrastion no :"<<regno<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Vehicle type :"<<type<<endl;
    }
    ~Vehicle(){
        cout<<"\nDestructor called-record of "<<regno<<"  removed\n";
    }
};
int main(){
     Vehicle v1;
    cout<<"\ndefault object\n";
    v1.display();
    Vehicle v2("MH26ABC","Diya","Car");
    cout<<"\nparameterized object\n";
    v2.display();
    Vehicle v3(v2);
    cout<<"\ncopy object\n";
    v3.display();
    return 0;

}