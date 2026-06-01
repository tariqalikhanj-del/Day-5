#include<iostream>
#include<string>
using namespace std;
class Student{
    public:
    string name;
    int age;

    Student(string name,int age){
        this->name=name;
        this->age=age;
    }
};
 
int main(){
    Student s1("Tariq",19);
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Age: "<<s1.age<<endl;
    Student s2("Sara",20);
    cout<<"Name:"<<s2.name<<endl;
    cout<<"Age:"<<s2.age<<endl;
    return 0;
}