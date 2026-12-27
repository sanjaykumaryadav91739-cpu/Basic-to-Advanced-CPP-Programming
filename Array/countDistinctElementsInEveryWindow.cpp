#include<iostream>
#include<vector>
#include<map>
using namespace std;

vector<int> countDistinctElemtent(vector<int>&arr,int  k){

    int n=arr.size();

    vector<int>ans;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        mp[arr[i]]++;
        if(i>=k){
            mp[arr[i-k]]--;
            if(mp[arr[i-k]]==0){
                mp.erase(arr[i-k]);
            }
        }

        if(i>=k-1){
            ans.push_back(mp.size());
        }
    }
  return ans;
}


int main(){
    int n,k;
    cout<<"Enter size of subarray:";
    cin>>k;
    cout<<"enter size of Array:";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   vector<int>res=countDistinctElemtent(arr, k);
   
   for(int x:res){
    cout<<x<<" ";
   }
}