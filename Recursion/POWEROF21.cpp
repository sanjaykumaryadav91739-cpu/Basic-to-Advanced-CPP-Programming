#include<iostream>
using namespace std;
int pow(int num,int n){
    if(n==1){
        return num;
    }
    return num*pow(num,n-1);
}
int main(){
    int num,n;
    cout<<"Enter 1st number:";
    cin>>num;
    cout<<"Enter 2st number:";
    cin>>n;
    cout<<pow(num,n);
    return 0;
}