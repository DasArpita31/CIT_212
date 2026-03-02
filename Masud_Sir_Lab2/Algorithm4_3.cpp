#include<iostream>
using namespace std;

int main(){
    int LA[100];
    int N,K,ITEM;
    cout<<"Enter number of elements: ";
    cin>>N;
    cout<<"Enter elements: ";
    for(int i=1;i<=N;i++){
        cin>>LA[i];
    }
    cout<<"Enter index: ";
    cin>>K;
    ITEM=LA[K];
    for(int i=K;i<=N-1;i++){
        LA[i]=LA[i+1];
    }
    N=N-1;
    for(int i=1;i<=N;i++){
        cout<<LA[i]<<" ";
    }
}
