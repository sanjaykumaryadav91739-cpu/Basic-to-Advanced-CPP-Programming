#include<iostream>

using namespace std;
int main(){
    // for(int i=1;i<=25;i++){
    //     for(int j=1;j<=5;j++){
    //         cout<<i<<" ";
    //     }
    //     cout<<endl;
    // }
    string s="SaBjayK";
     for(int i=0;i<6;i++){
            if(s[i]>='A'&& s[i]<='Z'){
                s[i]=s[i]+32;
            }
        }
        for(int i=0;i<6;i++){
            cout<<s[i]<<" ";
        }
    return 0;
}