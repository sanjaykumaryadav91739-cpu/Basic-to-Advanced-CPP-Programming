#include<iostream>
using namespace std;
class Engineer{
    public:
    string specialization;

    void work(){
        cout<<"I have specialization in "<<specialization<<endl;
    }
};
class Youtuber{
    public:
    int subscribers;
    void contentcreator(){
        cout<<"I have a subscriber base of "<<subscribers<<endl;
    }
};
class Codeteacher:public Engineer,public Youtuber{
    public:
    string name;
    Codeteacher(string name,string specialization,int subscribers){
        this->name=name;
        this->specialization=specialization;
        this->subscribers=subscribers;
    }
    void Showcase(){
        cout<<"My name is: "<<name<<endl;
        work();
        contentcreator();
    }

};
int main(){
    Codeteacher A1("Sanjay","CSEAI",233303);
    A1.Showcase();
    return 0;
}