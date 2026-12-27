#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter number:";
    cin>>num;
    while(num>9){
    int ans=0;
    while(num>0){
        int rem=num%10;
        ans=rem+ans;
        num/=10;
    }
    num=ans;
}
    cout<<num;
    return 0;
}