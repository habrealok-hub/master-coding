//fibonacci non recursive time complexity:O(n) space complexity:O(1)
#include<iostream>
using namespace std;
int main(){
    int n;
    int a=0,b=1,c;
    cout<<"enter the number of terms:";
    cin>>n;
    cout<<"Fibonacci Series:";
    for(int i=0;i<n;i++)
{      if(i==0){
        cout<<a<<" ";
    }
        else if(i==1){
        cout<<b<<" ";
    }
        else{ 
            c=a+b;
            a=b;
            b=c;
            cout<<b<<" ";
        }
        
    }
    return 0;
           
    }