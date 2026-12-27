#include<iostream>
using namespace std;
void lowerToupper(string &str,int index){
    if(index==-1){
        return;
    }
    
    str[index]='A'+str[index]-'a';
   return lowerToupper(str,index-1);
}
int main(){
    string str;
    cout<<"Enter string:";
    getline(cin,str);
    
    lowerToupper(str,str.size()-1);
    
    cout<<str;
    return 0;
}