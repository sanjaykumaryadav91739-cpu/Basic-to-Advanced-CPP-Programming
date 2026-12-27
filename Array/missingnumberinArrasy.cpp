#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Aray:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    int sum=0;
    for(int i=0;i<n-1;i++){
        sum+=arr[i];   
    }
    int ans=n*(n+1)/2;
    cout<<"Missing number is:"<<ans-sum;
    return 0;
}