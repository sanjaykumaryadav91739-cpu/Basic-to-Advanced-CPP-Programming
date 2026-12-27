#include<iostream>
using namespace std;
class stack{
    int *arr;
    int size;
    int top;
    public:
    bool flag;
    stack(int s){
        size=s;
        top=-1;
        arr=new int[s];
        flag=1;
    }
    void push(int value){
        if(top==size-1){
            cout<<"Stack overflow"<<endl;
            return ;
        }
        else{
            top++;
            arr[top]=value;
            cout<<"Pushed "<<value<<" into the stack"<<endl;
            flag=0;
        }
    }
    void pop(){
        if(top==-1){
            cout<<"Stack underflow"<<endl;
        }
        else{
            top--;
            cout<<"Poped "<<arr[top+1]<<" from the stack"<<endl;
            if(top==-1){
                flag=1;
            }
        }
    }

    int peek(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
            return -1;
        }
        else{
            return arr[top];
        }
    }
    bool IsEmpty(){
        return top==-1;
    }
    int IsSize(){
        return top+1;
    }

};
int main(){

    stack s(5);
    s.push(3);
    s.push(7);
    s.push(5);
    s.pop();

    cout<<s.peek()<<endl;
    cout<<s.IsEmpty()<<endl;

    int value=s.peek();
    if(s.flag==0)
    cout<<value<<endl;

}