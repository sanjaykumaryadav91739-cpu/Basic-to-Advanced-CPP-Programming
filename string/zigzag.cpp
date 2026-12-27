#include<iostream>
#include<vector>
#include<cctype>
using namespace std;
string zigzag(string s,int numRows){
  if(numRows<=1){
    return s;
  }

for(int i = 0; i < s.size(); i++){
    s[i] = toupper(s[i]);
}
  vector<string>row(numRows);
  int r=0;
  int direction=1;
  for(int i=0;i<s.size();i++){
    row[r]+=s[i];
    if(r==0){
        direction=1;
    }
    if(r==numRows-1){
        direction=-1;
    }
    r+=direction;
  }
  string ans="";
  for(int i=0;i<numRows;i++){
    ans+=row[i];
  }
  return ans;
}

int main(){
    string s;
    int numRows;
    cout<<"Enter String:";
    getline(cin,s);
    cout<<"Enter No. of rows:";
    cin>>numRows;
    cout<<"Zigzag String: " <<zigzag(s,numRows);
    return 0;
}