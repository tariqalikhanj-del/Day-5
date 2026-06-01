#include<iostream>
using namespace std;
class Animal{
    public:
    string name;
    void eat(){
        cout<<name<<"is eating"<<endl;

    }
    void walk(){
        cout<<name<<"is walking"<<endl;

    }
};
class Dog:public Animal{
    public:
      void sleep(){
        cout<<name<<"is sleeping"<<endl;
      }
};
int main(){
    Dog dog1;
    dog1.name = "Tommy";
    dog1.eat();
    dog1.walk();
    dog1.sleep();
    return 0;
}