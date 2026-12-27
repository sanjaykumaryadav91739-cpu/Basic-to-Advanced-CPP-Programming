#include<iostream>
using namespace std;
void Rotate(int arr[][3],int n,int m){

for(int i=0;i<n-1;i++){
    for(int j=i+1;j<m;j++){
        swap(arr[i][j],arr[j][i]);
    }
}
for(int i=0;i<n;i++){
    int start=0,end=m-1;
    while(start<end){
        swap(arr[i][start],arr[i][end]);
        start++,end--;
    }
  }
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        cout<<arr[i][j]<<" ";
    }
    cout<<endl;
  }
  cout<<endl;
}
int main(){
    // int n;
    // cout<<"Enter no. of row:";
    // cin>>n;
    // int m;
    // cout<<"Enter no. of col:";
    // cin>>m;

    cout<<"Enter elements of Array:";
    int arr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }
    int k;
    cout<<"Enter k:";
    cin>>k;
    k=k%4;
    while(k>0){
    Rotate(arr, 3, 3);
         k--;
    }
    
    return 0;
}