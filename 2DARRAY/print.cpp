#include<iostream>
using namespace std;
void print(int  arr[][3],int m,int n,int x){
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;


    cout<<"Search element in aaray."<<x<<endl;

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]==x){
                cout<<"Yes";
               return;
            }
            
        }
        
    }
    cout<<"NO";
}
int main(){
    // int m,n;
    // cout<<"Enter no. of rows:";
    // cin>>m;
    // cout<<"enter no. of cols:";
    // cin>>n;
    cout<<"Enter elements of vector:";
    int arr[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>arr[i][j];
        }
    }
    int x;
    cout<<"Enter number you want to search:";
    cin>>x;
    cout<<endl;
    print(arr,3,3,x);

    return 0;
}