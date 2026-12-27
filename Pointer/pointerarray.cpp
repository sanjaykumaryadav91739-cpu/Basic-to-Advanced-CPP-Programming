#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of Array:";
    cin>>n;
    cout<<"Enter elements of Array:";
    int *p=new int[n];
    for(int i=0;i<n;i++){
        cin>>p[i];
    }
    for(int i=0;i<n;i++){
        cout<<*(p+i)<<" ";
    }
    return 0;
}