#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter number:";
    cin>>n;
    int ans=0,mul=1,rem;
    while(n>0){
        rem=n%8;
        n=n/8;
        ans=ans+rem*mul;
        mul=mul*10;
    }
    cout<<ans;
    return 0;
}
