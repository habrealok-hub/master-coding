#include <iostream>
#include <string>
using namespace std;

int main(){
    int found=0, i, j;
    string text1, text2, pattern;
    cout<<"Enter Text 1: ";   cin>>text1;
    cout<<"Enter Text 2: ";   cin>>text2;
    cout<<"Enter Pattern: ";  cin>>pattern;

    cout<<"----searching in first text block----\n";
    for(i=0; i<=(int)text1.length()-(int)pattern.length(); i++){
        for(j=0; j<pattern.length(); j++)
            if(text1[i+j]!=pattern[j]) break;
        if(j==pattern.length()){
            cout<<"pattern found at position "<<i<<endl;
            found++;
        }
    }

    cout<<"----searching in second text block----\n";
    for(i=0; i<=(int)text2.length()-(int)pattern.length(); i++){
        for(j=0; j<pattern.length(); j++)
            if(text2[i+j]!=pattern[j]) break;
        if(j==pattern.length()){
            cout<<"pattern found at position "<<i<<endl;
            found++;
        }
    }

    if(found==0)
        cout<<"pattern not found in either text block";
    return 0;
}
