#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;
    Node(int value){
        data=value;
        next=NULL;
    }
};
  Node * CreateLinkedList(int arr[],int index,int size){
    if(index==size){
        return NULL;
    }
    Node*temp=new Node(arr[index]);
    temp->next=CreateLinkedList(arr,index+1,size);
    return temp;
  }
    

int main(){
    Node*Head;
    Head=NULL;
    int arr[]={2,5,6,7,8,4};
    Head=CreateLinkedList(arr,0,6);

    if(Head!=NULL){
        Node*curr=Head;
        Node *prev=NULL;
        while(curr->next!=NULL){
            prev=curr;
            curr=curr->next;
        }
        delete curr;
        prev->next=NULL;
    }
    while(Head){
        cout<<Head->data<<" ";
        Head=Head->next;
    }
    return 0;

}