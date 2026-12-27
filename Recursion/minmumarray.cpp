#include<iostream>
using namespace std;
int  minArray(int arr[],int index){
    if(index==0){
        return arr[index];
    }
    return min(arr[index],minArray(arr,index-1));
}
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int *ptr=new int[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>ptr[i];
    }
    cout<<minArray( ptr,n-1);
    return 0;
}