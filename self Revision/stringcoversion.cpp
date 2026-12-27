#include<iostream>
using namespace std;
int main(){
    string s="Nadn";
   
    for(int i=0;i<s.size();i++){
        while(s[i]>='a' && s[i]<='z'){
            s[i]=s[i]-32;
    }
}
int start=0,end=s.size()-1;
while(start<end){
    if(s[start]!=s[end]){
        cout<<"Not a palindrome";
        return 0;
    }
    else{
        start++,end--;
        
       
    }
    
   
}
cout<<"palindrome";
    return 0;

}