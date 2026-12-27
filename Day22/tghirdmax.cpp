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
    int ans=-1, second=-1, third=-1;
    for(int i=0;i<n;i++){
        if(arr[i]>ans)
        ans=arr[i];
    }
    
    for(int i=0;i<n;i++){
        if(ans!=arr[i])
        second=max(second,arr[i]);
    }
    
    for(int i=0;i<n;i++){
        if(second!=arr[i] && ans!=arr[i])
        third=max(third,arr[i]);
    }
    cout<<third;
    return 0;
}