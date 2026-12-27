#include<iostream>
using namespace std;
int main(){
    // int *ptr;
    // int x=0;
    // ptr=&x;
    // int y=*ptr;
    // *ptr=1;
    // cout<<x<<" "<<y;
    // cout<<endl;
    int a=5,b=10;
    int &name=a;
    int *ptr=&a;
    (*ptr)++;
    ptr=&b;
    *ptr=*ptr+5;
    name+=5;
    cout<<a<<" "<<b;

    
    return 0;
}