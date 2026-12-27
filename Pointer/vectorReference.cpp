#include<iostream>
#include<vector>
using namespace std;
void vec(vector<int>&v){
    for(int i=0;i<5;i++){
        v[i]=5;
    }
}
int main(){
    vector<int>v(5,0);
    vec(v);
    int *ptr=&v[0];
    for(int i=0;i<5;i++){
        cout<<*(ptr+i)<<" ";
    }
    return 0;
}