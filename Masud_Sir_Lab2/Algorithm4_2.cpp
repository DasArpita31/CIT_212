#include<iostream>
using namespace std;

int main(){
    int LA[100];
    int N,K,ITEM;
    cout<<"Enter number of elements:";
    cin>>N;
    cout<<"Enter the elements: ";
    for(int i=1;i<=N;i++){
        cin>>LA[i];
    }
    cout<<"Enter index: ";
    cin>>K;
    cout<<"Enter item: ";
    cin>>ITEM;
     int J=N;
     while(J>=K){
        LA[J+1]=LA[J];
        J=J-1;
     }
     LA[K]=ITEM;
     N=N+1;
     for(int i=1;i<=N;i++){
        cout<<LA[i]<<" ";
     }
     return 0;
}