#include<iostream>
using namespace std;
class customer{
    string name;
    int acc_num,balance;
    static int total_customer;
    static int total_balance;
    public:
    customer(string name,int acc_num,int balance){
        this->name=name;
        this->acc_num=acc_num;
        this->balance=balance;
        total_customer++;
        total_balance+=balance;

    }
    static void accessStatic(){
        cout<<"Total balance:"<<total_balance<<endl;
        cout<<"Total no. of customer:"<<total_customer<<endl;
    } 
    void deposit(int amount){
        if(amount>0){
            balance+=amount;
            total_balance+=amount;
        }
    }
    void withdraw(int amount){
        if(amount<=balance && amount>0){
            balance-=amount;
            total_balance-=amount;
        }
    }
    void display(){
        cout<<name<<" "<<acc_num<<" "<<balance<<" "<<" "<<endl;
    }
    void display_total(){
        cout<<"total_customer="<<total_customer<<endl;
    }
    void display_balance(){
        cout<<"total_balance="<<total_balance<<endl;
    }
};
int customer::total_customer=0;
int customer::total_balance=0;
int main(){
customer A1("Sanjay",1,1000);
customer A2("Prince",2,1000);
// A2.display_total();
customer A3("Ravi",3,1000);
// A1.display();
// A2.display();
// A3.display();
// A1.display_balance();
// A2.display_total();
A1.accessStatic();
A1.deposit(103452);
A1.accessStatic();
A2.withdraw(800);
A1.accessStatic();
    return 0;

}