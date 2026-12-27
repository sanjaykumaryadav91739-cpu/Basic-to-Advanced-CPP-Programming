#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    long long sum=0;
    for(int i=1;i<=n;i++){
        sum=sum+i*i*i;
    }
    cout<<sum;
    return 0;
}