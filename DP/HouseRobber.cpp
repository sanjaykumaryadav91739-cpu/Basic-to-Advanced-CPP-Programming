#include<iostream>
#include<vector>
#include<cstring>
using namespace std;

int t[101];
int solve(vector<int>&nums,int i,int n){
    if(i>n){
        return 0;
    }
    if(t[i]!=-1){
        return t[i];
    }
    int steal=nums[i]+solve(nums,i+2,n);
    int skip=solve(nums,i+1,n);
    return t[i]=max(skip,steal);
}
int main(){
    int n;
    cout<<"Enter size of House:";
    cin>>n;
    vector<int>house(n);
    cout<<"Enter house number:";
    for(int i=0;i<n;i++){
        cin>>house[i];
    }
    // if(n==1){
    //     cout<<house[0];
    // }
    // if(n==2){
    //     cout<<max(house[0],house[1]);
       
    // }
    memset(t,-1,sizeof(t));
    int take_0th_index_house=solve(house,0,n-2);
    memset(t,-1,sizeof(t));
    int take_1st_index_house=solve(house,1,n-1);
    cout<<"Maximum profit of thief:"<<max(take_0th_index_house,take_1st_index_house);
    return 0;
}

// Enter size of House:4
// Enter house number:1 2 3 1
// Maximum profit of thief:4