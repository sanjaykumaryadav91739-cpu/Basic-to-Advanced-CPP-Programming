#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     for(int i=0;i<n;i++){
        if(arr[i]<0){
            arr[i]=-arr[i];
        }
     }
     
     for(int i=0;i<n;i++){
        arr[i]=arr[i]*arr[i];
     }
     for(int i=n-2;i>=0;i--){
        for(int j=0;j<=i;j++){
            if(arr[j]>arr[j+1])
            swap(arr[j],arr[j+1]);
        }
     }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}