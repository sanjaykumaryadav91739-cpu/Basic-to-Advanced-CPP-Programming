#include<iostream>
using namespace std;
int main(){
    char sa[26];
    for(int i=0;i<26;i++){
        sa[i]='A'+i;
    }
    for(int i=0;i<26;i++){
        cout<<sa[i]<<" ";
    }
    return 0;
}