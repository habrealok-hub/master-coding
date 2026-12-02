#include <iostream>
#include <cmath>
using namespace std;

#define PI 3.14159265

int main() {
    int n,add, sub, mul, div;
    float num1, num2 ;

    do {
        cout<<"----------------"<<endl;
        cout<<"===CALCULATOR==="<<endl;
        cout<<"----------------"<<endl;
        cout<<"1.ADDITION"<<endl;
        cout<<"2.SUBTRACTION"<<endl;
        cout<<"3.MULTIPLICATION"<<endl;
        cout<<"4.DIVISION"<<endl;
        cout<<"5.SIN"<<endl;
        cout<<"6.COS"<<endl;
        cout<<"7.TAN"<<endl;
        cout<<"8.LOG"<<endl;
        cout<<"9.LN"<<endl;
        cout<<"10.Exp"<<endl;
        cout<<"11.Exit"<<endl;
        cout<<"----------------"<<endl;
        cout<<"Enter your choice:";
        cin>>n;

        if(n>=1 && n<=4){
            cout<<"enter number 1:";
            cin>>num1;
            cout<<"enter number 2:";
            cin>>num2;

            switch(n){
                case 1:
                    add = num1 + num2;
                    cout<<"Addition: "<<add;
                    break;

                case 2:
                    sub = num1 - num2;
                    cout<<"Subtraction: "<<sub;
                    break;

                case 3:
                    mul = num1 * num2;
                    cout<<"Multiplication: "<<mul;
                    break;

                case 4:
                    if(num2 == 0)
                        cout<<"Division by 0 is not allowed";
                    else {
                        div = num1 / num2;
                        cout<<"Division: "<<div;
                    }
                    break;
            }
        }

        else if(n>=5 && n<=11){
            cout<<"Enter a Number:";
            cin>>num1;

            switch(n){
                case 5: cout<<"sin = "<<sin(num1*PI/180); break;
                case 6: cout<<"cos = "<<cos(num1*PI/180); break;
                case 7: cout<<"tan = "<<tan(num1*PI/180); break;
                case 8:
                    if(num1 <= 0) cout<<"Log not defined";
                    else cout<<"log10 = "<<log10(num1);
                    break;
                case 9:
                    if(num1 <= 0) cout<<"Ln not defined";
                    else cout<<"ln = "<<log(num1);
                    break;
                case 10:
                    cout<<"exp = "<<exp(num1);
                    break;
            }
        }

    } while(n != 11);

    return 0;
}
