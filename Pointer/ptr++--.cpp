#include<iostream>
using namespace std;
int main(){
    int arr[5]={2,5,6,3,9};
    int *ptr=arr;
    for(int i=0;i<5;i++){
        cout<<*ptr<<" ";
        ptr=ptr+1;
    }
    cout<<endl;
    int *ptr1=&arr[4];
    for(int i=0;i<5;i++){
        cout<<*ptr1<<" ";
        ptr1=ptr1-1;
    }
    cout<<endl;
    return 0;
}