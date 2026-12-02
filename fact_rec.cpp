#include<iostream>
using namespace std;
int factorial(int n){
    if(n<=0){
    return 1;
}
return n*factorial(n-1);
}
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    if(n<0){
        cout<<"Factorial of negative number doesnt exist";
    }
        else{
            cout<<"factorial of "<<n<<" is: "<<factorial(n)<<endl;
    }
    return 0;
}