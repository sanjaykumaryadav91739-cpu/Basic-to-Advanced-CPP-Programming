#include<iostream>
using namespace std;
int Binarysearch(int arr[],int n,int key){
    int start=0,end=n-1,mid;
    int ans=-1;
    while(start<=end){
        mid=start+(end-start)/2;
        if(arr[mid]==key){
        end=mid-1;
        ans=mid;
       
        }
        else if(arr[mid]<key){
        end=mid-1;;
        }
        else{
            start=mid+1;
        }
    }
    return ans;
}
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cout<<"Enter key:";
    cin>>key;
    cout<<Binarysearch(arr,n,key);
    return 0;
}