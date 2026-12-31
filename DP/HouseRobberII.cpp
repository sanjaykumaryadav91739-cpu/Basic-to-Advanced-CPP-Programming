// House robber II Buttom up approach 
#include<iostream>
#include<vector>
using namespace std ;
int n;
int rob(vector<int>&nums){
    int n=nums.size();
    if(n==1){
        return nums[0];
        vector<int>t(n+1,0);

        int result1=0;
        int result2=0;
        t[0]=0;
        for(int i=1;i<=n-1;i++){
            t[i]=max(t[i-1],nums[i-1]+((i-2>=0)?t[i-2]:0));
        }
        result1=t[n-1];
        t.clear();

        t[0]=0;
        t[1]=0;
        for(int i=2;i<=n;i++){
            t[i]=max(t[i-1],nums[i-1]+((i-2>=0)?t[i-2]:0));
        }
        result2=t[n];
        return max(result1,result2); 
    }

}
int main(){
    int n;
    cout<<"Enter size of house:";
    cin>>n;
    vector<int>arr(n);
    cout<<"Enter number of house:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Max profit stollen by thief:"<<rob(arr);

    return 0;
}