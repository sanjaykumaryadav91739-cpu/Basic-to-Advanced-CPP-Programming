#include<iostream>
using namespace std;
class Node{
    public:
int data;
Node *next;
Node*prev;
Node(int value){
    data=value;
    next=NULL;
    prev=NULL;
}
};
int main(){
    int arr[]={2,4,5,7,78,3};
    Node*head;
    Node*Tail;
    Tail=head=NULL;
    for(int i=0;i<6;i++){
        if(head==NULL){
            head=new Node(arr[i]);
            Tail=head;
        }
        else{
            Node*temp=new Node(arr[i]);
            Tail->next=temp;
            temp->prev=Tail;
            Tail=temp;
        }
    }
    Node *trav=head;
    while(trav){
        cout<<trav->data<<" ";
        trav=trav->next;
    }
    return 0;
}