#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int>s;
    s.push(4);
    s.push(5);
    s.push(8);
    s.push(6);
    // for(int i=0;i<5;i++){
    //     cout<<s[i]<<" ";
    // }
    cout<<s.top();
    return 0;
}