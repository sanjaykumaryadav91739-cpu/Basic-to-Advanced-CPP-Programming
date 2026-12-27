#include<iostream>
using namespace std;
int Gcd(int x,int y){
    if(y==0){
        return x;
    }
    return Gcd(y,x%y);
}
int main(){
    int a,b;
    cout<<"Enter a:";
    cin>>a;
    cout<<"Enter b:";
    cin>>b;
    cout<<Gcd(a,b);
    return 0;
}