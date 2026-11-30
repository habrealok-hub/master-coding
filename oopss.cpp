#include <iostream>
using namespace std;

class Employee {
protected:
    string Emp_name, Address, Mail_id;
    int Emp_id;
    long long Mobile_no;
    float Basic_Pay;
public:
    void getData() {
        cout << "Enter Employee Name: ";  cin >> Emp_name;
        cout << "Enter Employee ID: ";    cin >> Emp_id;
        cout << "Enter Address: ";        cin >> Address;
        cout << "Enter Mail ID: ";        cin >> Mail_id;
        cout << "Enter Mobile Number: ";  cin >> Mobile_no;
        cout << "Enter Basic Pay: ";      cin >> Basic_Pay;
    }
    void displaySalarySlip() {
        float DA = Basic_Pay * 0.95, HRA = Basic_Pay * 0.10;
        float PF = Basic_Pay * 0.12, Allowances = Basic_Pay * 0.002;
        float Gross_Salary = Basic_Pay + DA + HRA + Allowances;
        float Net_Salary = Gross_Salary - PF;

        cout << "\n------ SALARY SLIP ------"
             << "\nEmployee Name: " << Emp_name
             << "\nEmployee ID: " << Emp_id
             << "\nAddress: " << Address
             << "\nMail ID: " << Mail_id
             << "\nMobile Number: " << Mobile_no
             << "\n\nBasic Pay: " << Basic_Pay
             << "\nDA (95%): " << DA
             << "\nHRA (10%): " << HRA
             << "\nPF (12%): " << PF
             << "\nOther Allowances (0.2%): " << Allowances
             << "\nGross Salary: " << Gross_Salary
             << "\nNet Salary: " << Net_Salary << endl;
    }
};

class Programmer : public Employee {};
class TeamLead : public Employee {};
class AssistantProjectManager : public Employee {};
class ProjectManager : public Employee {};

int main() {
    int choice;
    cout << "1. Programmer\n2. Team Lead\n3. Assistant Project Manager\n4. Project Manager\n";
    cout << "Enter your choice: ";
    cin >> choice;

    Employee *e;
    switch (choice) {
        case 1: e = new Programmer; break;
        case 2: e = new TeamLead; break;
        case 3: e = new AssistantProjectManager; break;
        case 4: e = new ProjectManager; break;
        default: cout << "Invalid Choice!"; return 0;
    }
    e->getData();
    e->displaySalarySlip();
}