#include<iostream>
using namespace std;
class Employee{
    public:
    string name;
    int id;
    string email;
    Employee(string name, int id, string email){
        cout<<"Constructor called"<<endl;
        this->name = name;
        this->id = id;
        this->email = email;
    }

};
int main(){
    Employee e1("Tariq", 101, "someone@gmail.com");
    cout<<"Name: "<<e1.name<<endl;
    cout<<"ID: "<<e1.id<<endl;
    cout<<"Email: "<<e1.email<<endl;
    return 0;
}