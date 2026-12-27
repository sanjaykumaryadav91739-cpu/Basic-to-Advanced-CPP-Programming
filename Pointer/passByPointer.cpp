#include<iostream>
using namespace std;
void pro(int *arr){
    int *ptr=arr;
    for(int i=0;i<4;i++){
       *(ptr+i)= 2**(ptr+i);
    }
}
int main(){
    int arr[4]={3,5,6,7};
    pro(arr);
    for(int i=0;i<4;i++){
        cout<<*(arr+i)<<" ";
    }
    return 0;
}