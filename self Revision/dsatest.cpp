#include<iostream>
using namespace std;
void Array(int *p){
for(int i=0;i<5;i++){
    p[i]=4**(p+i);
}
}
int main(){
    int arr[5]={1,4,6,3,2};
    Array(arr);

    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}