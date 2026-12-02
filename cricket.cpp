#include<iostream>
using namespace std;
int main(){
    int n1,n2;
    int total=0,player=1,highest;

    cout<<"Enter number of players in first half:";
    cin>>n1;
    int list1[100];
    cout<<"Enter scores of first half team:"<<endl;
    for(int i=0;i<n1;i++){
        cout<<"score of player "<<(i+1)<<" is: ";
        cin>>list1[i];
    }
    cout<<"Enter number of players in second half:";
    cin>>n2;
    int list2[100];
    cout<<"Enter scores of second half team:"<<endl;
    for(int i=0;i<n2;i++){
        cout<<"score of player "<<(n1+i+1)<<" is: ";
        cin>>list2[i];
    }
    int teamScore[200];
    for(int i=0;i<n1;i++){
        teamScore[i]=list1[i];
    }
    for(int i=0;i<n2;i++){
        teamScore[n1+i]=list2[i];
    }
    cout<<"Entire Team Scores:";
    for(int i=0;i<(n1+n2);i++){
        cout<<teamScore[i]<<" ";
    }
    cout<<endl;
    highest=teamScore[0];
    for(int i=1;i<(n1+n2);i++){
        total=total+teamScore[i];
        if(teamScore[i]>highest){
            highest=teamScore[i];
            player=i+1;
        }

    }
    cout<<"total match score :"<<total<<endl;
    cout<<"Highest score:"<<highest<<endl;
    cout<<"player with highest score "<<player;
    return 0;
}
