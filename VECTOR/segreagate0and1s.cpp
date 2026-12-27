#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>v(n);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    int count0=0,count1=0;
    for(int i=0;i<v.size();i++){
        if(v[i]==0){
            count0++;
        }
        else{
            count1++;
        }
    }
        for(int i=0;i<count0;i++){
            v[i]=0;
        }
        for(int i=count0;i<v.size();i++){
            v[i]=1;
        }
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
    
    return 0;
}