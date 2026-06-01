#include<iostream>
using namespace std;

class Animal {
    protected:
    string name;
}; // <-- Added the missing semicolon here

class Dog: public Animal {
    public:
    void setDog(string name) {
        this->name = name;
    }
    void display() {
        cout << "Dog's name: " << name << endl;
    }
};

int main() {
    Dog myDog;
    myDog.setDog("Buddy");
    myDog.display();
    
    return 0;
}