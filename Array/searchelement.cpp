#include<iostream>
using namespace std;
int main(){
    int n,x;
    cout<<"Enter size of Array:";
    cin>>n;
    int arr[n];
    cout<<"Enter elements of Array:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<"Enter number you want to search:";
    cin>>x;
    int index=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==x){
            index=i;
            break;
        }
        
    }
    cout<<index;


    return 0;
}