#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int k;
    cout<<"Enter k:";
    cin>>k;
    // vector<int>arr(n);
    while(k>0){
   int temp=v[n-1];
   for(int i=n-2;i>=0;i--){
    v[i+1]=v[i];
   }
   v[0]=temp;
  
   k--;
}
 for(int i=0;i<n;i++){
    cout<<v[i]<<" ";
   }
    return 0;
}