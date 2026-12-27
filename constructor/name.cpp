#include<iostream>
using namespace std;
class customer{
string name;
int account_number;
int  balance;
public:
customer(){
    name="Sanjay";
    account_number=1233;
    balance=12344;
}

customer(string name,int account_number,int balance){
    this->name=name;
    this->account_number=account_number;
    this->balance=balance;
}
customer(string a,int b){
    name=a;
    account_number=b;
    balance=78;
}
void display(){
    cout<<name<<" "<<account_number<<" "<<balance<<endl;
}
};
int main(){
    customer A1;
    customer A2("Raj",2345,454344);
    customer A3("AI",234);
    A1.display();
    A2.display();
    A3.display();
    customer A4(A3);
    A4.display();
return 0;
}