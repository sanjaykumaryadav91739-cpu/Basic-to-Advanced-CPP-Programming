#include<iostream>
using namespace std;

int main(){
    int arr[]={6,2,6,5,1,2};
    int sum=0;
    int size=6;
    int i=0,j;
    while(i<size){
        if(i==size-1){
            sum += arr[i];
            cout<<sum<<endl;
            break;
        }
        if(i<size-1){
        sum += min(arr[i],arr[i+1]);
        }
        i=i+2;

    }
    cout<<"sum is "<<sum;
}