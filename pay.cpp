#include<iostream>
using namespace std;
class Payment
{   public:
    virtual void pay(float amount){
        cout<<"Processing Payment of Rs "<<amount;
    }
};
class UPI:public Payment
{
    void pay(float amount){
        cout<<"Payment done using UPI ";
        cout<<"of Rs "<<amount<<endl;

    }
};
class CreditCard:public Payment
{
    void pay(float amount){
        cout<<"Payment done using CreditCard ";
        cout<<"of Rs "<<amount<<endl;

    }
};
class NetBanking:public Payment
{
    void pay(float amount){
        cout<<"Payment done using NetBanking ";
        cout<<"of Rs "<<amount<<endl;

    }
};
int main(){
    Payment *p;
    UPI u;
    CreditCard c;
    NetBanking n;
    int choice;
    float amount;
     cout<<"Enter Amount to Pay:";
    cin>>amount;
    cout<<"\n----Payment Options-----\n";
    cout<<"1.UPI                    :\n";
    cout<<"2.CreditCard             :\n";
    cout<<"3.NetBanking             :\n";
    cout<<"--------------------------\n";
    cout<<"Enter Choice:";
    cin>>choice;
    switch(choice)
    {
        case 1:
        p=&u;
        p->pay(amount);
        break;

        case 2:
        p=&c;
        p->pay(amount);
        break;

        case 3:
        p=&n;
        p->pay(amount);
        break;

        default:
        cout<<"invalid choice";
    }
    return 0;




}