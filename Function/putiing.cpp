#include<iostream>
using namespace std;
void put(int a,int b,int c){
  b=a;
  c=b;
  a=c;
  cout<<a<<" "<<b<<" "<<c;

}
int main(){
    int a,b,c;
    cout<<"Enter number a,b and c:";
    cin>>a>>b>>c;
    put(a,b,c);
    return 0;
}