#include<iostream>
using namespace std;

int main(){
    int DATA[100];
    int N,ITEM,LOC;
    cin>>N;

    for(int i=1;i<=N;i++){
        cin>>DATA[i];
    }
    cin>>ITEM;
    DATA[N+1]=ITEM;
    LOC=1;
    while(DATA[LOC]!=ITEM){
        LOC=LOC+1;
    }
    if(LOC==N+1){
        LOC==0;
    }
    if(LOC==0){
        cout<<"Item not found";
    }
    else{
        cout<<"Item found at position: "<<LOC;
    }
}