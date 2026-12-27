#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
int m;
cout<<"Enter no. of rows:";
cin>>m;
int n;
cout<<"Enter no. of cols:";
cin>>n;
vector<vector<int>>arr(m,vector<int>(n));
cout<<"Enter elements of vector:";
for(int i=0;i<m;i++){
    for(int j=0;j<n;j++){
        cin>>arr[i][j];
    }
}
cout<<endl<<endl;
cout<<"WAVE FORM";
cout<<endl;
for(int j=0;j<n;j++){
    if(j%2==0){
        for(int i=0;i<m;i++){
            cout<<arr[i][j]<<" ";
        }
        //cout<<endl;
    }
    else{
        for(int i=m-1;i>=0;i--){
            cout<<arr[i][j]<<" ";
        }
    }
    cout<<endl;
}
}