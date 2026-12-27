#include<iostream>
using namespace std;
int sum(int arr[],int index,int n){
        if(index==n){
            return 0;
        }
    return arr[index]+sum(arr,index+1,n);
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
    cout<<sum(ptr,0,n);
    return 0;
}

