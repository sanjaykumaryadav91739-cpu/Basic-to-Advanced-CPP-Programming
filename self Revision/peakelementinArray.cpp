#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int start=0,end=n-1,mid;
    while(start<end){
        mid=start+(end-start)/2;
        if(arr[mid]>arr[mid+1]){
            end=mid;
        }
        else{
            start=mid+1;
        }
        
    }
    cout<<start;
    return 0;
}