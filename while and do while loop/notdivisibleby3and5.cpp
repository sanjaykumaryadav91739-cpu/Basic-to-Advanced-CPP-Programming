#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    int i=1;
    while(i<=n){
       if(i%5==0 && i%3==0){
        continue;
       }
       cout<<i<<" ";
       i++;
    }
    return 0;
}