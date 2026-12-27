#include<iostream>
using namespace std;
bool linearSearch(int arr[],int x,int index){
    if(index==-1){
        return 0;
    }
    if(arr[index]==x){
        return 1;
    }
    return linearSearch(arr,x,index-1);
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
    int x;
    cout<<"Enter x:";
    cin>>x;
    int l=sizeof(ptr)/sizeof(ptr[0])-1;
    cout<<linearSearch(ptr,x,l);
}