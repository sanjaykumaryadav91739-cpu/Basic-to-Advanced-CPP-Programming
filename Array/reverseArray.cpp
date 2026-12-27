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
     int i=0,j=n-1;
     while(i<j){
        swap(arr[i],arr[j]);
        i++,j--;
        
     }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}