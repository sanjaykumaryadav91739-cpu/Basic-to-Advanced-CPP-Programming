#include<iostream>
using namespace std;
int main(){
    string haystack;
    cout<<"Enter haystack:";
    getline(cin,haystack);
    string needle;
    cout<<"Enter needle:";
    getline(cin,needle);
    int n=haystack.size();
    int m=needle.size();
    for(int i=0;i<=n-m;i++){
        int first=i,second=0;
        while(second<m){
            if(haystack[first]!=needle[second]){
                break;
            }
            else{
                first++,second++;
            }
        }
        if(second==m){
        cout<<first-second;

    }
    
}
   
    return 0;
}