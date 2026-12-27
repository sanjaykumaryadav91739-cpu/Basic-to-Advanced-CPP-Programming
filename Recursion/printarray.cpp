#include<iostream>
using namespace std;
void array(int arr[],int index,int N){
    if(index==N){
        return;
    }
    cout<<arr[index]<<" ";
    array( arr,index+1,N);
}
int main(){
    int arr[]={2,4,4,5,5,3,2};
    int N=sizeof(arr)/sizeof(arr[0]);
    array(arr,0,N);
    return 0;
}