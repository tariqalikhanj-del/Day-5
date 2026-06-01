#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int roll;
    string email;
    

     Student(string name, int roll, string email){
        cout<<"Constructor called"<<endl;
        this->name = name;
        this->roll = roll;
        this->email = email;
    
}
};
int main()
{
    Student s1("Tariq",101,"someone@gmail.com");
    cout<<"Name: "<<s1.name<<endl;
    cout<<"Roll: "<<s1.roll<<endl;  
    cout<<"Email: "<<s1.email<<endl;
    return 0;
}