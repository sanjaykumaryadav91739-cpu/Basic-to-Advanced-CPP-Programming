#include<iostream>
#include<vector>
using namespace std;
int binarySearch(int arr[],int start,int end,int x){
if(start>end){
    return -1;
}
int mid =start+(end-start)/2;
if(arr[mid]==x){
    return 1;
}
else if(arr[mid]<x){
    return binarySearch(arr,mid+1,end,x);
}
else{
    return binarySearch(arr,start,mid-1,x);
}

}
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int *ptr=new int[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>ptr[i];
    }
    for(int i=n-2;i>=0;i--){
        for(int j=0;j<=i;j++){
            if(ptr[j]>ptr[j+1]){
                swap(ptr[j],ptr[j+1]);
            }
        }
    }
    int x;
    cout<<"Enter x:";
    cin>>x;
    int s=sizeof(ptr)/sizeof(ptr[0])-1;
    cout<<binarySearch(ptr,0,s,x);
    return 0;

}