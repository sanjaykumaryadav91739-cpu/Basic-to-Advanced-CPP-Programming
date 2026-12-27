#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    int i=2;
    if(n<2){
        cout<<"Not prime";
        return 0;
    }
    while(i<n){
        if(n%i==0){
            cout<<"Not prime";
            return 0;
        }
       i++;
    }
    cout<<"Prime";
    return 0;
}