#include<iostream>
#include<vector>
using namespace std;
int threesum(vector<int>arr,int x){
    int n=arr.size();


    for(int i=n-2;i>=0;i--){
        for(int j=0;j<=i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    int ans;
    for(int i=0;i<n;i++){
        ans=x-arr[i];
        int start=i+1,end=n-1;
        while(start<end){
            if(arr[start]+arr[end]==ans){
                return 1;
                break;
            }
            else if(arr[start]+arr[end]>ans){
                end--;
            }
            else{
                start++;
            }
        }
    }
    return 0;
}
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    vector<int>v(n);
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int x;
    cout<<"Enter target:";
    cin>>x;
    cout<<threesum(v,x);
    return 0;
}
