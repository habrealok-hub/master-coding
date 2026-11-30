#include<iostream>
#include<string>
using namespace std;
class Employee
{
    protected:
    string emp_name,address,mail_id,mob_no;
    int emp_id;
    float Basic_Pay;
    public:
    void getdata(){
        cout<<"Enter Employee name:"<<endl;
        cin>>emp_name;
        cout<<"Enter adress:"<<endl;
        cin>>address;
        cout<<"Enter Employee mailid:"<<endl;
        cin>>mail_id;
        cout<<"Enter Employee mobile no:"<<endl;
        cin>>mob_no;
        cout<<"Enter Basic Pay:"<<endl;
        cin>>Basic_Pay;

    }
    void displaySalarySlip(){
        float DA=Basic_Pay*0.95;
        float HRA=Basic_Pay*0.1;
        float PF=Basic_Pay*0.12;
        float Allowances=Basic_Pay*0.002;
        float Gross_Salary=DA+HRA+PF+Allowances;
        float Net_Salary= Gross_Salary-PF;

        cout<<"\n=====Salary Slip=====\n";
        cout<<"Employye name:"<<emp_name<<endl;
        cout<<"Employye id:"<<emp_id<<endl;
        cout<<"Address : "<<address<<endl;
        cout<<"Mail id : "<<mail_id<<endl;
        cout<<"mobile no:"<<mob_no<<endl;
        cout<<"Basic Pay"<<Basic_Pay<<endl;
        cout<<"DA:"<<DA<<endl;
        cout<<"HRA:"<<HRA<<endl;
        cout<<"PF:"<<PF<<endl;
        cout<<"Allowances:"<<Allowances<<endl;
        cout<<"Gross Sallary:"<<Gross_Salary<<endl;
        cout<<"Net Sallary:"<<Net_Salary<<endl;

    }
};
    class Programmer: public Employee{

    };
    class Team_Lead: public Employee{

    };
    class Assistant_manager:public Employee{
    };
    class Manager:public Employee{
    };
int main(){
    int choice;
    cout<<"1.Programmer"<<endl;
    cout<<"2.Team_Lead"<<endl;
     cout<<"3. Assistant_manager"<<endl;
     cout<<"4. Manager"<<endl;
     cout<<"Enter your choice :";
     cin>>choice;
     switch(choice)
     {
        case 1:
        {
        Programmer p;
        p.getdata();
        p.displaySalarySlip();
        break;
        }

        case 2:{
        Team_Lead t;
        t.getdata();
        t.displaySalarySlip();
        break;
        }

        case 3:{
        Assistant_manager a;
        a.getdata();
        a.displaySalarySlip();
        break;
        }
        case 4:{
        Manager m;
        m.getdata();
        m.displaySalarySlip();
        break;
        }
        default:
        cout<<"invalid choice!";
    }


     return 0;   

     }
