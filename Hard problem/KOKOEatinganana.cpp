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
    int h;
    cout<<"Enter speed of KOKO to eating bnanana:";
    cin>>h;
    int mid,ans,start=0,end=0;
    long long sum=0;
    for(int i=0;i<n;i++){
        if(end<arr[i]){
            end=arr[i];
        }
        sum+=arr[i];
    }
   
    start=sum/h;
     if(!start){
        start=1;
     }
    while(start<=end){
        mid=start+(end-start)/2;
        int total_time=0;
        for(int i=0;i<n;i++){
            total_time+=arr[i]/mid;
            if(arr[i]%mid){
                total_time++;
            }
        }
        if(total_time>h){
            start=mid+1;
        }
        else{
            ans=mid;
            end=mid-1;
        }
    }
    cout<<ans;
    return 0;
}