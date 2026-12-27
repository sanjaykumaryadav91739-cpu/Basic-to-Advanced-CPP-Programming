// leetcode 70

//Brute force 
#include<iostream>
#include<cstring>
#include<vector>
using namespace std;
// int t[46];
// int solve(int n){
    
//     if(n<0){
//         return 0;
//     }
//     if(t[n]!=-1){
//         return t[n];
//     }
//     if(n==0){
//         return 1;
//     }
//     int one_step=solve(n-1);
//     int two_step=solve(n-2);
//     return t[n]=one_step+two_step;
// }
// int climbStairs(int n){
//     memset(t,-1,sizeof(t));
//     return solve(n);
// }
// int main(){
//     int n;
//     cout<<"Enter number:";
//     cin>>n;
//     cout<<"Total number of way To Climb Stairs:"<<climbStairs(n);
// }


//bottom up


int climbStairs(int n){
    vector<int>arr(n+1);
    if(n<0){
        return 0;
    }
    if(n==1 ||n==2 ||n==0){
        return n;
    }
    arr[0]=0;
    arr[1]=1;
    arr[2]=2;
    for(int i=3;i<=n;i++){
        arr[i]=arr[i-1]+arr[i-2];
    }
    return arr[n];
}
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    cout<<"Total number of way To Climb Stairs:"<<climbStairs(n);
}