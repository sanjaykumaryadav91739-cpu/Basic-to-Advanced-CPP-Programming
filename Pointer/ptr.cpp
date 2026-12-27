#include<iostream>
using namespace std;
int main(){
    int a=20;
    int*ptr;
    ptr=&a;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    cout<<sizeof(ptr)<<endl;
    int c=90;
    ptr=&c;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    cout<<sizeof(ptr)<<endl;
    c=8;
    cout<<*ptr<<endl;
    return 0;
}