#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
     int *ptr=arr;
    for(int i=0;i<n;i++){
        cout<<*(i+arr)<<" ";
    }
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<(arr+i)<<" ";
    }
     cout<<endl;
    for(int i=0;i<n;i++){
        cout<<(ptr+i)<<" ";
    }
    return 0;
}