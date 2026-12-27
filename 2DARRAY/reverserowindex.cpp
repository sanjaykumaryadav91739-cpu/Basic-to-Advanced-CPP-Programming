#include<iostream>
using namespace std;
int main(){
    int m;
    cout<<"Enter no. of rows:";
    cin>>m;
     int n;
    cout<<"Enter no. of cols:";
    cin>>n;
    int arr[m][n];
    cout<<"Enter elements of array:";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    for(int i=0;i<n;i++){
        int start=0,end=n-1;
        while(start<end){
            swap(arr[i][start],arr[i][end]);
            start++;
            end--;
        }
    }
    cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}