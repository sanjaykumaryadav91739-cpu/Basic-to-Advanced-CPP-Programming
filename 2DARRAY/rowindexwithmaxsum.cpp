#include<iostream>
#include <limits.h>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no. of rows:";
    cin>>m;
    cout<<"enter no. of cols:";
    cin>>n;
    cout<<"Enter elements of Array:";
    int arr[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr[i][j];
        }
    }
    int sum=INT_MIN,index=-1;
    for(int i=0;i<m;i++){
        int total=0;
        for(int j=0;j<n;j++){
            total+=arr[i][j];
            if(sum<total){
                sum=total;
                index=i;
            }
        }
    }
    cout<<index<<endl;

cout<<"diagonalsum";
    cout<<endl;
  int first=0;
  if(m==n){
  for(int i=0;i<m;i++){
    first+=arr[i][i];
  }
  int second=0;
  int i=0,j=n-1;
  while(j>=0){
    second+=arr[i][j];
    i++,j--;
  }
   cout<<first<<" "<<second;
}
else{
    cout<<"Not possible";
}


 
    return 0;
}