#include<iostream>
using namespace std;
int main(){

    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter Elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    
    return 0;
}
