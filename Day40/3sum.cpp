#include<iostream>
#include<vector>
using namespace std;
int threesum(vector<int>arr ,int x){
    int n=arr.size();
    
    for(int i=0;i<n-1;i++){
        int index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[index])
            index=j;
        swap(arr[i],arr[index]);
        }
    }
    int ans;
   for(int i=0;i<n-2;i++){
    for(int j=i+1;j<n-1;j++){
        ans=x-arr[i]-arr[j];
        int start=j+1,end=n-1;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(ans==mid){
                end=mid-1;
                return 1;
                
            }
            else if(ans>mid){
                end=mid-1;
            }
            else{
                start=mid+1;
            }
        }
         
    }

   }
     return 0;
}
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    cout<<"Enter elements of vector:";
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    int x;
    cout<<"Enter target:";
    cin>>x;
    cout<<threesum(v,x);
    return 0;
}