#include<iostream>
using namespace std;
int main(){
    char name='a';
    char *ptr=&name;
    cout<<*ptr;
    cout<<endl;
    cout<<(void*)ptr;
    return 0;
}