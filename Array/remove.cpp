#include<iostream>
#include<vector>
using namespace std;
int main(){
int n;
cout<<"Enter size of vector:";
cin>>n;
vector<int>arr(n);
cout<<"Enter elements of vector:";
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int val;
cout<<"Enter val:";
cin>>val;
int k=0;
for(int i=0;i<n;i++){
    if(arr[i]!=val){
        arr[k]=arr[i];
        k++;
    }
}
 cout<<k<<" ";

    return 0;
}