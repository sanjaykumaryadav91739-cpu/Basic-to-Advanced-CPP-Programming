#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
// int Rotation(vector<vector<int>>matrix(n,vector<int>(m))){
    
// }
int main(){
    int n;
    cout<<"Enter no. of rows:";
    cin>>n;
    int m;
    cout<<"Enter no.of cols:";
    cin>>m;
    vector<vector<int>>matrix(n,vector<int>(m));
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    int k;
    cout<<"Enter k:";
    cin>>k;
    k=k%4;
    while(k>0){
        for(int i=0;i<n-1;i++){
            for(int j=i+1;j<m;j++){
                swap(matrix[i][j],matrix[i][j]);
            }
        }
        for(int i=0;i<n;i++){
            int start=0,end=m-1;
            while(start<end){
                swap(matrix[i][start],matrix[i][end]);
            }
        }
        k--;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}