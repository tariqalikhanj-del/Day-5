#include"Employee.h"
void Employee::setData(string name, int id, string Salary){
    cout<<"Constructor called"<<endl;
    this->name = name;
    this->id = id;
    this->Salary = Salary;

}
void Employee::display(){
    cout<<"Name: "<<name<<endl;
    cout<<"ID: "<<id<<endl;
    cout<<"Salary: "<<Salary<<endl;
}