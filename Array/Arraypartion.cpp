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
    for(int i=0;i<n-1;i++){
       int index=i;
        for(int j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                index=j;
            }
            swap(arr[i],arr[index]);
        }
    }
    int min=0;
    for(int i=0;i<n;i+=2){
         if(arr[i]>arr[i+1]){
            i=i+1;
         }
         min+=arr[i];
    }
    cout<<main;
    return 0;

}