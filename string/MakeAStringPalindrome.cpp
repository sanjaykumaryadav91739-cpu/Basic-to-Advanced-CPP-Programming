#include<iostream>
#include<vector>
using namespace std;
int main(){
    string s;
    cout<<"Enter string:";
    getline(cin,s);
    int n=s.size();
    
    string rev=s;
    int start=0,end=rev.size()-1;
    while(start<end){
        swap(rev[start],rev[end]);
        start++,end--;
    }
    s+='&';
    s+=rev;
    vector<int>lps(s.size(),0);
    int pre=0,suf=1;
    while(suf<s.size()){
        if(s[pre]==s[suf]){
            lps[suf]=pre+1;
            pre++,suf++;
        }
        else{
            if(pre==0){
                lps[suf]=0;
                suf++;
            }
            else{
                pre=lps[pre-1];
            }
        }
    }
    cout<<n-lps[s.size()-1]<<endl;
    for(int i=1;i<=n-lps[s.size()-1];i++){
        cout<<s[i];
    }
    return 0;
}