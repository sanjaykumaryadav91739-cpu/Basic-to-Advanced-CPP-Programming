#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>ans(n);
    for(int i=0;i<ans.size();i++){
        cin>>ans[i];
    }
    sort(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    sort(ans.begin(),ans.end(),greater<int>());
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    ans.push_back(45);
    cout<<ans.size()<<endl;
    cout<<ans.capacity()<<endl;
    return 0;
}