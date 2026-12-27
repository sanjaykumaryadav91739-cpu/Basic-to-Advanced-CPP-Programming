#include<iostream>
#include<string>
using namespace std;
int main(){
    cout<<"Enter string:";
    string s;
    getline(cin,s);
    int n=s.size();
    int index=0;
    string ans;
    while(index<n){
        if(s[index]=='.'){
            ans=ans+"[.]";
        }
        else{
            ans+=s[index];
        }
        index++;
    }
    cout<<ans;
    return 0;
}