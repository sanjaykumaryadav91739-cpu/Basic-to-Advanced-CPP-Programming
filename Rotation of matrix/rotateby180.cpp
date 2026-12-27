#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
int main(){
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    int m;
    cout<<"Enter no.of cols:";
    cin>>m;
    vector<vector<int>>matrix(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    cout<<endl;
    for(int j=0;j<m;j++){
        int start=0,end=n-1;
        while(start<end){
            swap(matrix[start][j],matrix[end][j]);
            start++,end--;
        }
    }
    for(int i=0;i<n;i++){
        int start=0,end=m-1;
        while(start<end){
            swap(matrix[i][start],matrix[i][end]);
            start++,end--;
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}