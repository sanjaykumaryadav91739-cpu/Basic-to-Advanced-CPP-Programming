#include<iostream>
#include<vector>
using namespace std;
void findlps(vector<int>& lps,string s){
    int pre=0,suf=1;
    while(suf<s.size()){
        if(s[pre]==s[suf]){
            lps[suf]=pre+1;
            pre++,suf++;
        }
        else if(pre==0){
            lps[suf]=0;
            suf++;
        }
        else{
            pre=lps[pre-1];
        }
    }
    
}
int main(){
string haystack;
cout<<"Enter haystack:";
getline(cin,haystack);
string needle;
cout<<"Enter needle:";
getline(cin,needle);
haystack+=haystack;
// cout<<haystack<<endl;
vector<int>lps(needle.size(),0);
findlps(lps,needle);
int first=0,second=0;
while(first<haystack.size() && second<needle.size()){
    if(haystack[first]==needle[second]){
        first++,second++;
    }
    else{
        if(second==0){
            first++;
        }
        else{
            second=lps[second-1];
        }
    }
}
if(second==needle.size()){
    cout<<first-second;
}
return -1;
    return 0;
}