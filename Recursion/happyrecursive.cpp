#include<iostream>
using namespace std;
void print(int n){
    if(n==0){
        cout<<"Happy birthday";
        return ;
    }
    cout<<n<<" "<<"Days left for birthday.\n";
    print(n-1);
}

int main(){
   print(5);
    return 0;
}