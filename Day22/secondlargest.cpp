#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=-1,second=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>ans)
        ans=arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]!=ans){
            second=max(second,arr[i]);
        }
    }
    cout<<second;
    return 0;
}