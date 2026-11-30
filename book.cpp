#include<iostream>
#include<string>
using namespace std;
class Publication
{
    protected:
    string title;
    double price;
    int copies;
    public:
    Publication(string t,double p,int c){
        title=t;
        price=p;
        copies=c;
    }
    virtual void saleCopy(int qty){
        cout<<"Publication sale | Rs :"<<price*qty<<endl;
    }
    virtual ~Publication(){}
};
class Book:public Publication
{ string author;
    public:
    Book(string t,double p,int c,string a): Publication(t,p,c){
        author=a;
    }
    void orderCopies(int qty){
        copies+=qty;
        cout<<"book copies ordered = "<<qty<<endl;
    }
    void saleCopy(int qty){
        if(qty<=copies){
            copies-=qty;
            cout<<"Book "<<title<<" |sale  Rs :"<<price*qty<<endl;
        }
        else{
            cout<<"Copies not available";
        }
    }
};
class Magzine:public Publication{
   int orderqty;
   public:
Magzine(string t,double p,int c):Publication(t,p,c){
    orderqty=0;
}
void receiveIssue(int qty){
    orderqty=qty;
    copies+=qty;
        cout<<"Magzine issues received = "<<qty<<endl;

}
 void saleCopy(int qty){
        if(qty<=copies){
            copies-=qty;
            cout<<"Magzine"<<title<<" |sale  Rs :"<<price*qty<<endl;
        }
        else{
            cout<<"Copies not available";
        }
    }
};
int main(){
    Book b("C programming",500,10,"Balguru swamyy");
    Magzine m("Tech Monthly",100,5);
    Publication *p1=&b;
     Publication *p2=&m;
     b.orderCopies(5);
     m.receiveIssue(2);
     p1->saleCopy(4);
     p2->saleCopy(5);

    return 0;
}