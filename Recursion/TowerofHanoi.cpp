#include<iostream>
using namespace std;
void toh(int n,int sour,int help,int dest){
    if(n==1){
        cout<<"move disk "<<n<<" from "<<sour<<" to "<<dest<<endl;
        return ;
    }
    toh(n-1,sour, dest, help);
    cout<<"move desk "<<n<<" from "<<n<<" sour "<<" to "<<dest<<endl;
    toh(n-1,help,sour,dest);
}
int main(){
    int n;
    cout<<"Enter disk:";
    cin>>n;
    toh(n,1,1,1);
    return 0;
}