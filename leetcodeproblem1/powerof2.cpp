#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter number:";
    cin>>x;
    if(x<1){
        cout<<"No power of 2";
    }
    while(x!=1){
        if(x%2==1){
            cout<<"No power of 2";
            return 0;
          
        }
          x/=2;
        
    }
      cout<<"Yes power of 2";
    return 0;
}