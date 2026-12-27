#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter number:";
    cin>>x;
    if(x<0){
        cout<<"Not pallindrome";
        return 0;
    }
     int ans=0,num=x,rem; 
       while(num>0){
        rem=num%10;
        num=num/10;
        ans=ans*10+rem;
       }
       if(x==ans){
           cout<<"Pallindrome";
       }
       else{
        cout<<"Not pallindrome";
       }
    return 0;
}