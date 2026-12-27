//Leetcode 509

#include<iostream>
#include<vector>
using namespace std;
// int solve(int n,vector<int> &dp){
//     if(n<=1){
//         return n;
//     }
//     if(dp[n]!=-1){
//         return dp[n];
//     }
//     return dp[n]=solve(n-1,dp)+solve(n-2,dp);
// }
// int fibo(int n){
//     if(n<=1){
//         return n;
//     }
//     vector<int>dp(n+1,-1);
//     return solve(n,dp);
// }
// int main(){
//     int n;
//     cout<<"Enter Number:";
//     cin>>n;
//     cout<<"Fibonacci of "<<n<<":"<<fibo(n);
//     return 0;
// }



//buttom up approach 

// int fibo(int n){
//     if(n<=1){
//         return n;
//     }
//     vector<int>dp(n+1,-1);
//     dp[0]=0;
//     dp[1]=1;
//     for(int i=2;i<=n;i++){
//         dp[i]=dp[i-1]+dp[i-2];
//     }
//     return dp[n];
// }
// int main(){
//     int n;
//     cout<<"Enter Number:";
//     cin>>n;
//     cout<<"Fibonacci of "<<n<<":"<<fibo(n);
//     return 0;
// }

//constant s.c

int fibo(int n){
    if(n<=1){
        return n;
    }
    int a=0;
    int b=1;
    int c;
    for(int i=2;i<=n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    
    return c;
}
int main(){
    int n;
    cout<<"Enter Number:";
    cin>>n;
    cout<<"Fibonacci of "<<n<<":"<<fibo(n);
    return 0;
}