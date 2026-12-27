#include<iostream>
#include<vector>
using namespace std;
int trappingrainwater(vector<int>v){
int n=v.size();
int leftmax[n];
int rightmax[n],water=0;
 leftmax[0]=0;
for(int i=1;i<n;i++){
    leftmax[i]=max(leftmax[i-1],v[i-1]);

}
rightmax[n-1]=0;
for(int i=n-2;i>=0;i--){
    rightmax[i]=max(rightmax[i+1],v[i+1]);
}
cout<<"Leftmax=";
for(int i= 0;i<n;i++){
    cout<<leftmax[i]<<" ";
}
cout<<endl;
cout<<"Rightmax=";
for(int i= 0;i<n;i++){
    cout<<rightmax[i]<<" ";
}
for(int i=0;i<n;i++){
    int minheight=min(rightmax[i],leftmax[i]);
    if(minheight-v[i]>=0){
        water+=minheight-v[i];
    }
}
cout<<endl;
cout<<"Total store water in(l)=";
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
