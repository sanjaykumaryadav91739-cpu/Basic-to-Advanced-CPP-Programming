#include<iostream>
using namespace std;
int partition(int arr[],int start,int end){
    int pos=start;
    for(int i=start;i<=end;i++){
        if(arr[i]<=arr[end]){
            swap(arr[i],arr[pos]);
            pos++;
        }
        
    }
    return pos-1;
}
void quickSort(int arr[],int start,int end){
    if(start>=end){
        return;
    }
    int pivot=partition(arr,start,end);
    quickSort(arr,start,pivot-1);
    quickSort(arr,pivot+1,end);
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

    quickSort(ptr,0,n-1);
    for(int i=0;i<n;i++){
        cout<<ptr[i]<<" ";
    }
    return 0;
}
