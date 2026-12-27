#include<iostream>
using namespace std;
int main(){
    string s="sanjay";
    int start=0,end=s.size()-1;
        while(start<end){
           swap(s[end],s[start]);
            start++;
            end--;
        }
        cout<<s;
    return 0;
}