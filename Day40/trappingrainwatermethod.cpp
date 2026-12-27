#include<iostream>
#include<vector>
using namespace std;
int trappingrainwater(vector<int>v){
int n=v.size();
int leftmax=0,rightmax=0,water=0;
int maxheight=v[0],index=0;
for(int i=1;i<n;i++){
if(v[i]>maxheight){
    maxheight=v[i];
    index=i;
        }
    }
    for(int i=0;i<index;i++){
        if(leftmax>v[i]){
            water+=leftmax-v[i];
        }
        else{
            leftmax=v[i];
        }
    }
    for(int i=n-1;i>index;i--){
        if(rightmax>v[i]){
            water+=rightmax-v[i];
        }
        else{
            rightmax=v[i];
        }
    }
    return water;
}
int main(){
    int n;
    cout<<"Enter size of vector:";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter elements of vector:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    
    cout<<trappingrainwater(arr);
    
    return 0;
}
