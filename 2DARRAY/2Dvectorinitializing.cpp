#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
// vector<vector<int>>matrix;
vector<vector<int>>matrix(4,vector<int>(6,5));
for(int i=0;i<4;i++){
    for(int j=0;j<6;j++){
        cout<<matrix[i][j]<<" ";
    }
    cout<<endl;
}
cout<<"row="<<matrix.size()<<endl;
cout<<"cols="<<matrix[0].size();
    return 0;
}