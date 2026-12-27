#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
      if(n==0){
        return 0;
       } 
       else if(n==1){
        return 1;
       }
       int firstTerm=0;
       int secondTerm=1;
       for(int i=1;i<=n;i++){
         int thirdTerm = firstTerm+secondTerm;
         firstTerm = secondTerm;
         secondTerm = thirdTerm;
       }
       cout<< firstTerm;
    return 0;
}