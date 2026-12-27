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
    int x;
    cout<<"Enter target:";
    cin>>x;
    int start=0,end=n-1,mid ,first,last;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==x){
            first=mid;
            end=mid-1;
        }
        else if(arr[mid]<x){
            start=mid+1;
        }
        else {
            end=mid-1;
        }
    }
    start=0,end=n-1,mid ,last;
     while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==x){
            last=mid;
            start=mid+1;
        }
        else if(arr[mid]<x){
            start=mid+1;
        }
        else {
            end=mid-1;
        }
    }
    cout<<first<<" "<<last;
    return 0;
}