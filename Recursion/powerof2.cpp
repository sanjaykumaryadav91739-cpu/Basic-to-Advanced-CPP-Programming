#include<iostream>
using namespace std;
int pow(int num,int n){
    if(n==0){
        return 1;
    }
    return num*pow(num,n-1);
}
int main(){
    int num=2,n;
    cout<<"Enter number:";
    cin>>n;
    // if(n==0){
    //     cout<<1;
    //     return 0;
    // }
    cout<<pow(num,n);
    return 0;
}