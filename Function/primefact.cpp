#include<iostream>
using namespace std;
bool prime(int n){
      if(n<2){
        return 0;
      }  
      for(int i=2;i<n;i++){
        if(n%i==0){
            return 0;
        }
      }
      return 1;
    }
    int fact(int n){
        int fact=1;
        for(int i=1;i<=n;i++){
            fact=fact*i;
        }
        return fact;
    }
    void swap(int &a,int &b){
        int temp=a;
        a=b;
        b=temp;
    }
    void san(){
        cout<<"Hi san"<<endl;
    }
int main(){
     int a,b;
     cout<<"Enter number a and b:";
     cin>>a>>b;
     cout<<prime(a)<<endl;
     cout<<prime(b)<<endl;
     cout<<fact(a)<<endl;
     cout<<fact(b)<<endl;
     swap(a,b);
     cout<<a<<" "<<b<<endl;
     san();
     san();
     san();
    return 0;
}