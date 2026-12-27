#include<iostream>
#include<vector>
using namespace std;
int main(){
    int m;
    cout<<"Enter no. of rows:";
    cin>>m;
    int n;
    cout<<"Enter no. of cols:";
    cin>>n;
    vector<vector<int>>matrix(m,vector<int>(n));
    cout<<"Enter elements of vecotr:";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>matrix[i][j];
        }
    }
    cout<<endl;
    vector<vector<int>>arr(m,vector<int>(n));
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            arr[i][j]=matrix[j][i];
        }
    }
     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}