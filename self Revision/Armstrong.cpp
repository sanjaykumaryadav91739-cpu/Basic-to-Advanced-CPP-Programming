#include<iostream>
using namespace std;
int countDigit( int num){
    int count=0;
    while(num>0){
        count++;
        num/=10;
    }
}
int Armstrong(int num,int digit){
    int n=num,ans=0;
    while(n>0){
        int rem=n%10;
        n/=10;
        int c=rem;
        for(int i=1;i<digit;i++){
            c*=rem;
            
        }
        ans+=c;
        
    }
    
    if(ans==num){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
int num;
cout<<"Enter num:";
cin>>num;
int digit=countDigit(num);
cout<<Armstrong(num,digit);
    return 0;
}