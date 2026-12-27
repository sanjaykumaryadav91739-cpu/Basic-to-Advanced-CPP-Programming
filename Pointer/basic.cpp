#include<iostream>
using namespace std;
int main(){
    int a=10;
    int * ptr=&a;
    cout<<ptr<<endl;
    cout<<&a<<endl;
    float m=56.66;
    cout<<&m<<endl;
    float *ptr1=&m;
    cout<<ptr1;
    return 0;
}