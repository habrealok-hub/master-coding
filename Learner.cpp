#include<iostream>
using namespace std;
class Learner{
    public:
    void attendClasses(){
        cout<<"Attend University Lectures"<<endl;
    }
    void study(){
        cout<<"Study for University exams"<<endl;
    }

};
class Participant{
    public:
    void attendEvents(){
        cout<<"Ateends Events"<<endl;
    }
    void joinClubs(){
        cout<<"Student join clubs"<<endl;
    }

};
class Student:public Learner,public Participant{
    string name;
    public:
    Student(string n){
    name=n;
    }
void display(){
    cout<<"----University Student Record-----"<<endl;
    cout<<"Name : "<<name<<endl;
    attendClasses();
    study();
    attendEvents();
    joinClubs();
}
};
int main(){
    Student s("Riya");
    s.display();
    return 0;
}

