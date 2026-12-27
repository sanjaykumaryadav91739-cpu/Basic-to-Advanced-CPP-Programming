#include<iostream>
using namespace std;
int nthstair(int n){
    if(n<=1){
        return 1;
    }
    return nthstair(n-1)+nthstair(n-2);
}
int main(){
    int n;
    cout<<"Enter n:";
    cin>>n;
    cout<<nthstair(n);
    return 0;
}