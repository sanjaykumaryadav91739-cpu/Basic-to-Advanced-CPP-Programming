#include<iostream>
using namespace std;

void fun3(int n){
    cout<<n<<" "<<"Days left for birthday.\n";
}
void fun2(int n){
    cout<<n<<" "<<"Days left for birthday.\n";
}
void fun1(int n){
    cout<<n<<" "<<"Days left for birthday.\n";
}

void fun0(){
    cout<<"Happy birthday.";
}
int main(){
    // int n=5;
    // for(int i=n;i>0;i--){
    //     cout<<i<<" "<<"Days left for birthday.\n";

    // }
    //  cout<<"Happy birthday";
    fun3(3);
    fun2(2);
    fun1(1);
    fun0();
    return 0;
}