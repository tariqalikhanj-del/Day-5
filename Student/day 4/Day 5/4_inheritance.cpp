#include<iostream>
#include<string>
using namespace std;
class Father{
    public:
    int age=40;
    void coding(){
        cout<<"coding"<<endl;
    }
};
class Mother{
    public:
    int age=30;
    void cooking(){
        cout<<"cooking"<<endl;
    }
    
    };
class Son:public Father,public Mother{
    public:
    void study(){
        cout<<"studying"<<endl;
    }
    void st(){
        cout<<"Father's age: "<<Father::age<<endl;
        cout<<"Mother's age: "<<Mother::age<<endl;
    }
};
int main(){
    Son s;
    s.coding();
    s.cooking();
    s.study();
    s.st();
    return 0;

    
}