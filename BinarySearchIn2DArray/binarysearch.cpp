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
    
    for(int i=0;i<n;i++){
        if(arr[i][0]<=x&&x<=arr[i][m-1]){
        int start=0,end=m-1,mid;
        
        while(start<=end){
             mid=start+(end-start)/2;
            if(arr[i][mid]==x){
                cout<<"arr"<<"["<<i<<"]"<<"["<<mid<<"]";
                break;
            }
            
            else if(arr[i][mid]<x){
                start=mid+1;
            }
            else{
                end=mid-1;
            }

        }
    
       
        
    }
    
}
    
    return 0;
}
