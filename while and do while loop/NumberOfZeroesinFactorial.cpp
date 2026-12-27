#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number to find zores in the factorial:";
    cin>>n;
    int num=0;
    while(n>=5){
       num+=n/5;
       n=n/5;
    }
     cout<<num;
    return 0;
}