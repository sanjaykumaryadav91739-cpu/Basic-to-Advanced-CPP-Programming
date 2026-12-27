#include<iostream>
using namespace std;
void incr(int *n){
    *n=*n+1;
}
int main(){
    int num=10;
    int temp=num;
    incr(&num);
    cout<<num;
    return 0;
}