#include<iostream>
using namespace std;
int main(){
    char arr[5]={'1','2','3','4','5'};
    char * ptr=arr;
    cout<<arr[0]<<endl;
    for(int i=0;i<5;i++){
        cout<<ptr+i<<" ";
    }
    cout<<endl;
    for(int i=0;i<5;i++){
        cout<<*(ptr+i)<<" ";
    }

    cout<<endl;
    for(int i=0;i<5;i++){
       cout<<*ptr<<" ";
       ptr++; 
    }
    return 0;
}