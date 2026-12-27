#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
};

int main(){
    node*head;
    head=new node();
    head->data=4;
    head->next=NULL;
    cout<<head->data;
    return 0;
}