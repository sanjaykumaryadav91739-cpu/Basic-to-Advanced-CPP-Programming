#include<iostream>
using namespace std;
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
    cout<<"Enter number you want to search:";
    cin>>key;
    int start=0,end=n-1,mid;
    while(start<=end){
        mid=start+(end-start)/2;
            if(arr[mid]==key)
            cout<<mid;
            
            else if(arr[mid]<key)
            start=mid+1;
            else if(arr[mid]>key)
            end=mid-1;
            break;
    } 
   
    return 0;  
}