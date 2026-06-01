#include<iostream>
using namespace std;
class Student{
public:
    int* age;
    int* other;

    Student (int age){              // Parameterized constructor
        this->age=new int;
        *this->age=age;
    }

    Student (Student *other){              // Copy constructor
        cout<<"Copy constructor called"<<endl;
        this->age=new int;
        (this->age)=(other->age);
    }

};

int main(){

    Student s1(20);

    cout<<"Age: "<<*(s1.age)<<endl;

    Student s2(&s1);
    cout<<"Age: "<<*(s2.age)<<endl; 
    
    *(s1.age)=30;
    cout<<"Age of s1: "<<*(s1.age)<<endl;
    cout<<"Age of s2: "<<*(s2.age)<<endl;
    return 0;
}