#include<iostream>
using namespace std;
int main(){
    int num=34;
    int &temp=num;
    cout<<temp<<endl;
    temp++;
    cout<<num;
    return 0;
}