#include<iostream>
#include<string>
using namespace std;

class Father{
    public:
    string name;
    void eat(){
        cout<<"Father is eating"<<endl;
    }
};

class Mother{
    public:
    string name;
    void cook(){
        cout<<"Mother is cooking"<<endl;
    }
};
 
class Son:public Father,public Mother{
    public:
    string name1;
    void walk(){
        cout<<"Son is walking"<<endl;
    }
}; 

int main(){
    Son s;
    string name;
    s.Father::name="John";
    cout<<"Father's name: "<<s.Father::name<<endl;
    s.Mother::name="Jane";
    cout<<"Mother's name: "<<s.Mother::name<<endl;
    s.name1="Michael";
    cout<<"Son's name: "<<s.name1<<endl;
    s.eat();
    s.cook();
    s.walk();
    return 0;            
}