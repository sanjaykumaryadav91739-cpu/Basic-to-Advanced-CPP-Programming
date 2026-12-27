#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter element of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>ans)
        ans=arr[i];
    }
    int second=-1;
    for(int i=0;i<n;i++){
        if(ans!=arr[i])
        second=max(second,arr[i]);
    }
    cout<<second;
    return 0;
}