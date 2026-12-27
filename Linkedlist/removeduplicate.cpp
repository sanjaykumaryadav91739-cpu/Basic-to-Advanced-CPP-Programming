#include<iostream>
#include<vector>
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
Node *removeDuplicates(Node* head){
    if(head==NULL){
        return head;
    }
    vector<int>ans;
    ans.push_back(head->data);
    Node*curr=head->next;
    while(curr){
        if(ans[ans.size()-1]!=curr->data){
            ans.push_back(curr->data);
        }
      curr=curr->next;
    }
    curr=head;
    int index=0;
    while(index<ans.size()){
        curr->data=ans[index];
        index++;
        curr=curr->next;
    }
    int uniqueCount=ans.size()-1;
    curr=head;
    while(uniqueCount--){
        curr=curr->next;
    }

    Node*temp=curr->next;
    curr->next=NULL;

    while(temp!=NULL){
        Node*nextNode=temp->next;
        delete temp;
        temp=nextNode;
    }
    return head;
}

void printList(Node *head){
    while(head!=NULL){
        cout<<head->data<<" ";
        head=head->next;
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter number of nodes:";
    cin>>n;
    if(n==0){
        cout<<"Linked List is Empty";
        return 0;
    }
    vector<int>arr(n);
    cout<<"Enter elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    Node*head=new Node(arr[0]);
    Node*tail=head;

    for(int i=1;i<n;i++){
        tail->next=new Node(arr[i]);
        tail=tail->next;
    }
    cout<<"Original List: ";
    printList(head);
    head=removeDuplicates(head);

    cout<<"After Removing Duplicates: ";
    printList(head);
    
    return 0;
}