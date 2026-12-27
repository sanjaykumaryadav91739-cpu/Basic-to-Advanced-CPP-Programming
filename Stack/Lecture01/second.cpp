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
class stack{
    Node*top;
    int size;
    public:
    stack(){
        top=NULL;
        size=0;
    }
    void push(int value){
        Node*temp=new Node(value);
        if(temp==NULL){
            cout<<"stack overflow"<<endl;
        }
        else{
            temp->next=temp;
            top=temp;
            size++;
            cout<<"Pushed "<<value<<" into the stack"<<endl;
        }
    }
    void pop(){
        if(top==NULL){
            cout<<"Stack underflow"<<endl;
            return ;
        }
        else{
            Node*temp=top;
            cout<<"Poped "<<top->data<<" from the stack"<<endl;
            top=top->next;
            delete temp;
            size--;
        }
    }

    int peek(){
        if(top==NULL){
            cout<<" Stack is empty"<<endl;
            return -1;
        }
        else{
            return top->data;
        }
    }
    bool IsEmpty(){
        return top==NULL;
    }
    int IsSize(){
        return size;
    }


};
int main(){

    stack s;
    s.push(3);
    s.push(5);
    s.push(7);
    s.push(5);
    s.push(3);
    s.push(2);

    s.pop();
    cout<<s.IsSize()<<endl;
    cout<<s.IsEmpty()<<endl;
    return 0;
}