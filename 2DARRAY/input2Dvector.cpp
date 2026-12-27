#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
int n;
cout<<"Enter no. of row:";
cin>>n;
int m;
cout<<"Enter no. of cols:";
cin>>m;
cout<<"Enter elements of vector:";
vector<vector<int>>matrix(n,vector<int>(m));
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>matrix[i][j];   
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