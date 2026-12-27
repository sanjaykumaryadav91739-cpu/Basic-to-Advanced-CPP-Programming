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
    int m;
    cout<<"Enter number of students:";
    cin>>m;
    if(m>n){
        cout<<"Not possible";
        
    }
    int start=0,end=0,mid,ans;
    for(int i=0;i<n;i++){
        if(start<arr[i])
        start=arr[i];
        end+=arr[i];
    }
    while(start<=end){
        mid=start+(end-start)/2;
        int pages=0,count=1;
        for(int i=0;i<n;i++){
           pages+=arr[i];
           if(pages>mid){
            count++;
            pages=arr[i];
           }
        }
    
    if(count<=m){
        ans=mid;
        end=mid-1;
    }
    else{
        start=mid+1;
    }
}
    cout<<ans;
    return 0;
}
