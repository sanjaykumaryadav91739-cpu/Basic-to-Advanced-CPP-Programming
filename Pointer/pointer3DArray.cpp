#include<iostream>
using namespace std;
int main(){
    int l;
    cout<<"Enter size of rows:";
    cin>>l;
    int n;
    cout<<"Enter size of cols:";
    cin>>n;
    int m;
    cout<<"Enter size of width:";
    cin>>m;
    int ***p=new int**[l];
    for(int i=0;i<l;i++){
        p[i]=new int*[n];
    
    for(int j=0;j<n;j++){
        p[i][j]=new int[m];
    }
}
cout<<"Enter elements of Array:";
    for(int i=0;i<l;i++){
        for(int j=0;j<n;j++){
            for(int k=0;k<m;k++){
                cin>>p[i][j][k];
            }
        }
    }
   cout<<endl;
    for(int i=0;i<l;i++){
        for(int j=0;j<n;j++){
            for(int k=0;k<m;k++){
                cout<<p[i][j][k]<<" ";
            }
             cout<<endl;
        }
       
    }

    return 0;
}