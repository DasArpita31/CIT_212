#include<iostream>
using namespace std;

int main(){
    int DATA[100];
    int LB,UB,ITEM,LOC;
    int BEG,END,MID;

    cin>>LB>>UB;
    for(int i=LB;i<=UB;i++){
        cin>>DATA[i];
    }
    cin>>ITEM;
    BEG=LB;
    END=UB;
    MID=(BEG+END)/2;
    while(BEG<=END && DATA[MID]!=ITEM){
        if(ITEM<DATA[MID]){
            END=MID-1;
        }
        else{
            BEG=MID+1;
        }
        MID=(BEG+END)/2;
    }
    if(BEG<=END && DATA[MID]==ITEM){
        LOC=MID;
    }
    else{
        LOC=0;
    }
    if(LOC==0)
    cout<<"Item not found";
    else
    cout<<"Item found at position: "<<LOC;
}
