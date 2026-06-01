#include<iostream>
#include<string>
using namespace std;
class Employee{
    public:
    string name;
    int age;
    int Salary;
    void issleeping(){
        cout<<name<<"is sleeping"<<endl;

    }
};
int main(){
    Employee s1, s2, s3;
    s1.name = "John";
    s1.age = 20;
    s1.Salary = 123000;
    cout<<"Employee 1 details: "<<endl;
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Age: "<<s1.age<<endl;
    cout<<"Salary: "<<s1.Salary<<endl;
    s1.issleeping();
    s2.name = "Ayaan";
    s2.age = 22;
    s2.Salary= 456000;


    
    cout<<"Employee 2 details: "<<endl;
    cout<<"Name:"<<s2.name<<endl;
    cout<<"Age:"<<s2.age<<endl;
    cout<<"Salary:"<<s2.Salary<<endl;
    s2.issleeping();
    s3.name = "Sara";
    s3.age = 21;
    s3.Salary = 789000;
    cout<<"Employee 3 details: "<<endl;
    cout<<"Name: "<<s3.name<<endl;
    cout<<"Salary: "<<s3.Salary<<endl;
    s3.issleeping();

    return 0;
}