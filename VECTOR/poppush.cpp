#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    // vector<int> v;
    // v.push_back(34);
    // v.push_back(6);
    // v.push_back(4);
    // v.push_back(54);
    // v.push_back(90);
    // v.push_back(30);
    // for(auto i=v.begin();i!=v.end();i++){
    //     cout<<*i<<" ";
    // }
    // for(auto i:v){
    //     cout<<i<<" ";
    // }
    // cout<<endl;
    int n;
    cout<<"Enter number:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>v(n);
    for(int i=0;i<v.size();i++){
        cin>>v[i];
    }
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    cout<<find(v.begin(),v.end(),5)-v.begin()<<endl;
    cout<<binary_search(v.begin(),v.end(),34)<<endl;
    return 0;
}