#include<iostream>
using namespace std;
int cube(int n){
    int a=n*n*n ;
    return a;
}
int main(){
    int a;
    cout<<"Enter number:";
    cin>>a;
    cout<<"Cube is:"<<cube(a);
}