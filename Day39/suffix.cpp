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
     vector<int>suffix(n);
     suffix[n-1]=v[n-1];
    for(int i=n-2;i>=0;i--){
        suffix[i]=v[i]+suffix[i+1];
    }
     cout<<"Suffix=";
    for(int i=0;i<n;i++){
        cout<<suffix[i]<<" ";
    }
    return 0;
}