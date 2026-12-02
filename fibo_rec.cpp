//Fibonacci recursive //time complexity:O(2^n) space complecity=O(n)
#include<iostream>
using namespace std;
int fibonacci(int n){
    if(n<=1){
    return n;
}
return fibonacci(n-1)+fibonacci(n-2);
}
int main(){
    int n;
    cout<<"Enter number of terms:";
    cin>>n;
    cout<<"the fibonacci series for given number of terms is:"<<endl;
    for(int i=0;i<n;i++){
        cout<<fibonacci(i)<<" ";
    }
    return 0;
}
