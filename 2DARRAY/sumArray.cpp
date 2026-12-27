#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no. of rows in first array:";
    cin>>m;
    cout<<"enter no. of cols in first array:";
    cin>>n;
    cout<<"Enter elements in first array:";
    int arr1[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cin>>arr1[i][j];
        }
    } 
    int p,q;
    cout<<"Enter no. of rows in second array:";
    cin>>p;
    cout<<"enter no. of cols in seocnd array:";
    cin>>q;
    cout<<"Enter elements in second array:";
    int arr2[p][q];
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cin>>arr2[i][j];
        }
    } 
    cout<<endl;
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr1[i][j]<<" ";
        }
        cout<<endl;
    } 
    cout<<endl;
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            cout<<arr2[i][j]<<" ";
        }
        cout<<endl;
    } 
    cout<<endl;

    int ans[m][n];
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            ans[i][j]=arr1[i][j]+arr2[i][j];
        }
    }

     for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    } 
    return 0;
}