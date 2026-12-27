#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n,m;
    cout<<"Enter no. of rows:";
    cin>>n;
    cout<<"Enter no. of cols:";
    cin>>m;
    vector<vector<int>>arr(n,vector<int>(m));
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }
    int x;
    cout<<"Enter target:";
    cin>>x;
    int start=0,end=m*n-1,mid;
    while(start<=end){
        mid=start+(end-start)/2;
        int  row_index=mid/m;
        int col_index=mid%m;
        if(arr[row_index][col_index]==x){
            cout<<"arr"<<"["<<row_index<<"]"<<"["<<col_index<<"]";
            break;
        }
        else if(arr[row_index][col_index]<x){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
    }
   
    cout<<"Not found";
    return 0;
}
