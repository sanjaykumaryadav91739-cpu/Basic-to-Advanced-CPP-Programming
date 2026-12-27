#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int ans=INT8_MAX;
    for(int i=0;i<n;i++){
        if(arr[i]<ans){
            ans=arr[i];
        }
    }
    cout<<ans;
    return 0;
}