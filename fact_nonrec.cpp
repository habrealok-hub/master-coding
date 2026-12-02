#include<iostream>
using namespace std;
int main(){
    int n;
    int factorial=1;
    cout<<"enter n :";
    cin>>n;
    cout<<"Factorial of "<<n<<" is : ";
    for(int i=1 ;i<=n;i++){
        factorial=factorial*i;
    }
    cout<<factorial;
    return 0;
}