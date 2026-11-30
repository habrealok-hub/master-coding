#include<iostream>
using namespace std;

class Intreast
{   public:
    void CalculateSi(float p,float r,float t){
        float si=(p*r*t)/100;
        cout<<"Simple Intrest "<<si<<endl;
    }
    void CalculateSi(float p,float r){
        float t=2;
        float si=(p*r*t)/100;
        cout<<"Simple Intrest "<<si<<endl;
    }
     void CalculateSi(float p){
        float r=5;
        float t=2;
        float si=(p*r*t)/100;
        cout<<"Simple Intrest "<<si<<endl;
    }
     
};
int main(){
    Intreast obj;
    cout<<"Si Using Principle,Rate,Time : ";
    obj.CalculateSi(1000,5,2);
    cout<<"Si Using Principle,Rate : ";
    obj.CalculateSi(1000,5);
    cout<<"Si Using Principle : ";
    obj.CalculateSi(1000);
    return 0;

}