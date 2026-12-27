#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter number:";
    cin>>n;
    int firstTerm=1;
    int secondTerm=1;
    for(int i=1;i<=n;i++){
        int thirdTerm=firstTerm+secondTerm;
        firstTerm=secondTerm;
        secondTerm=thirdTerm;
    }
    cout<<firstTerm;
    return 0;
}