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
        for(int j=0;j<m;j++){
            if(arr[i][j]==x){
                 cout<<1;
                 break;
            }
        }
       // cout<<0;
    }
    
    return 0;
}