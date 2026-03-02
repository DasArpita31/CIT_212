#include<iostream>
using namespace std;

int main(){
    int LB,UB;
    cin>>LB>>UB;

    int LA[100];
    for(int i=LB;i<=UB;i++){
        cin>>LA[i];
    }
    
    int k=LB;

    while(k<=UB){
        cout<<LA[k]<<" ";
        k++;
    }
}
