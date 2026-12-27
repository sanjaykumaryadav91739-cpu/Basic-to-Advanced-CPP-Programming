#include<iostream>
using namespace std;
void print(int n){
    if(n==2){
        cout<<2;
        return;
    }
    cout<<n<<" ";
    print(n-2);
}
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    print(n);
    return 0;
}

