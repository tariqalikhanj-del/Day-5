#include<iostream>
using namespace std;
class Grandfather{
    public:
    void display(){
        cout<<"I am a grandfather"<<endl;
    }
};
class Father:public Grandfather{
    public:
    void display(){
        cout<<"I am a father"<<endl;
    }
};
class Son:public Father{
    public:
    void display(){
        cout<<"I am a son"<<endl;
    }
};
int main(){
    Son s1;
    s1.display(); // Calls Son's display
    s1.Father::display(); // Calls Father's display
    s1.Grandfather::display(); 
    return 0;
}