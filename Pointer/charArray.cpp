#include<iostream>
using namespace std;
int main(){
    char arr[4]="123";
    char *ptr=arr;
    for(int i=0;i<4;i++){
        cout<<(void*)(ptr+i)<<" ";
    }
    cout<<endl;
    for(int i=0;i<4;i++){
        cout<<*(ptr+i)<<" ";
    }
    return 0;
}