#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    if(n<=1){
        cout<<"0";
        return 0;
    }
    if(n<=2){
        cout<<"1";
        return 0;
    }
    long long last=0,pre=1,curr;
    for(int i=3;i<=n;i++){
        curr=pre+last;
        last=pre;
        pre=curr;
        cout<<curr<<" ";
       
    }
    cout<<endl;
    for(int i=3;i<=n;i++){
        cout<<i<<" ";
    }
    
    return 0;
}