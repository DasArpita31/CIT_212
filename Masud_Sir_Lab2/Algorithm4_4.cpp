#include<iostream>
using namespace std;

int main(){
    int DATA[100];
    int N;

    cin>>N;
    for(int i=1;i<=N;i++){
        cin>>DATA[i];
    }
    for(int k=1;k<=N-1;k++){
        int PTR=1;
        while(PTR<=N-k){
            if(DATA[PTR]>DATA[PTR+1]){
                int temp = DATA[PTR];
                DATA[PTR]=DATA[PTR+1];
                DATA[PTR+1]=temp;    
              }
              PTR++;
        }
    }
    for(int i=1;i<=N;i++){
        cout<<DATA[i]<<" ";
    }
    return 0;
}