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
    int x;
    cout<<"Enter you want to search elements:";
    cin>>x;
    int index=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==x)
        index=i;
    }
    cout<<index;
    return 0;
}