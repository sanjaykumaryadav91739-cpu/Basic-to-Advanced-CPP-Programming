#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    int ans=0,mul=1,rem;
    while(n>0){
        rem=n%10;
        n/=10;
        ans=ans+rem*mul;
        mul*=2;
    }
    cout<<ans;
    return 0;
}