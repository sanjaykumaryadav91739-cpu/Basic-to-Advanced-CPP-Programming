#include<iostream>
using namespace std;
class area{
    public:
    int calculatearea(int r){
        return 3.14*r*r;
    }
    int calculatearea(int l,int b){
        return l*b;
    }
  
};
int main(){
    area A1,A2;
    int a=A1.calculatearea(3);
    int b=A2.calculatearea(2,4);
    cout<<a<<" "<<b;
    return 0;
}