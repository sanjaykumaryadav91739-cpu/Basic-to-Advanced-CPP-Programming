#include<iostream>
using namespace std;
class human{
    private:
    int a;
    protected:
    int b;
    public:
    int c;

    void fun(){
        a=12;
        b=56;
        c=90;
    }
};
int main(){
    human Rohit;
    // Rohit.c=10;
    // Rohit.c=10;
    // Rohit.fun();
    return 0;
}