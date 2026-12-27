#include<iostream>
using namespace std;
class human{
    protected:
    string name;
    int age;
    public:
    human(){

    };
    human(string name,int age){
        this->name=name;
        this->age=age;
    }
    void work(){
        cout<<"I am working";
    }
};
class student:public human{
    int roll_number,fees;
    public:
    student(string name,int roll_number,int age,int fees):human(name,age){
        // this->name=name;
        this->roll_number=roll_number;
        // this->age=age;

         this->fees=fees;
    }
    void display(){
        cout<<name<<" "<<roll_number<<" "<<age<<" "<<fees<<endl;
    }
};
class Teacher:public human{
    int salary;
    public:
    Teacher(int salary,string name,int age){
        this->salary=salary;
        this->name=name;
        this->age=age;

    }
    void display(){
        cout<<name<<" "<<age<<" "<<salary<<endl;
    }

};
int main(){
    student A1("Sanjay",9,21,1200 );
    A1.display();
    Teacher A2(12000,"Gaurav",45);
    A2.display();
    return 0;
}