#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
};
int main(){
    node A1;
    A1.data=4;
    A1.next=NULL;
    cout<<A1.data;
    return 0;
}