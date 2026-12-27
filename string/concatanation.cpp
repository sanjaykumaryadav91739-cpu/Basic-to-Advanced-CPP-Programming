#include<iostream>
using namespace std;
int main(){
    string s="sanjay";
    string s1="yadav";
    string s3=s+s1;
    string s4=s.append(s1);
    cout<<s3<<endl;
    cout<<s4;
    return 0;
}