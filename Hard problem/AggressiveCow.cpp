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
    // for(int i=n-2;i>=0;i--){
    //     bool swapped=0;
    //     for(int j=0;j<=i;j++){
    //         if(arr[j]>arr[j+1]){
    //             swap(arr[j],arr[j+1]);
    //             swapped=1;
    //         }
    //     }
    //     if(swapped==0)
    //     break;
    // }

    // for(int i=0;i<n-1;i++){
    //     int index=i;
    //     for(int j=i+1;j<n;j++){
    //         if(arr[j]<arr[index]){
    //             index=j;
    //         }
    //         swap(arr[i],arr[index]);
    //     }
    // }
     

    for(int i=0;i<n;i++){
        for(int j=i;j>0;j--){
            if(arr[j]<arr[j-1]){
                swap(arr[j],arr[j-1]);
            }
            else{
                break;
            }
        }
    }
    int k;
    cout<<"Enter no. of cows:";
    cin>>k;
    int start=1,end=arr[n-1]-arr[0],ans,mid;
    while(start<=end){
        mid=start+(end-start)/2;
        int count=1,pos=arr[0];
        for(int i=1;i<n;i++){
            if(pos+mid<=arr[i]){
                count++;
                pos=arr[i];
            }
        }
            if(count<k){
                end=mid-1;
            }
            else{
                ans=mid;
                start=mid+1;
            }
        
    }
    cout<<ans;
   
    return 0;
}