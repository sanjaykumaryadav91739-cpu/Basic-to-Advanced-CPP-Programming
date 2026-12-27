#include<iostream>
using namespace std;
void rev(string &str,int start,int end){
 if(start>=end){
        return ;
    }
   char c=str[start];
   str[start]=str[end];
   str[end]=c;
   rev(str,start+1,end-1);
}
int main(){
    string str;
    cout<<"Enter string:";
    getline(cin,str);
    int n=str.size()-1;
    rev(str,0,n);
    cout<<str;
    return 0;
}