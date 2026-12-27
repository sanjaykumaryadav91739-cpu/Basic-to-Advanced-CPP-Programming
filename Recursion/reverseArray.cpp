#include<iostream>
using namespace std;
void Array(int arr[],int index){
     if(index==-1){
        return ;
     }
    
    Array(arr,index-1);
    cout<<arr[index]<<" "; 
}
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    int * ptr=new int[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>ptr[i];
    }
    Array(ptr,n-1);
    return 0;
}
