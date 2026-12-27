#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    // cout<<endl;
    for(int i=0;i<n;i++){
        cout<<v[i]<<" ";
    }
     cout<<endl;
     vector<int>prefix(n);
     prefix[0]=v[0];
    for(int i=1;i<n;i++){
        prefix[i]=v[i]+prefix[i-1];
    }
     cout<<"Prefix=";
    for(int i=0;i<n;i++){
        cout<<prefix[i]<<" ";
    }
    return 0;
}