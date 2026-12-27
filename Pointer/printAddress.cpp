#include<iostream>
using namespace std;
int main(){
//    char name='a';
//    cout<<&name<<endl;
//    char * ptr=&name;
//    cout<<ptr<<endl;
//    cout<<*ptr<<endl;
char arr[5]="1234";
char *ptr=arr;
cout<<(void*)arr<<endl;
cout<<(void*)ptr<<endl;
    return 0;
}