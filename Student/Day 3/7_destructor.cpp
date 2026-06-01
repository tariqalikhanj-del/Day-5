#include<iostream>
using namespace std;
class Room{
    public:
    string name;
    Room(string name):name(name){
        cout<<"Room"<<name<<" is created!"<<endl;
    }
    ~Room(){
        cout<<"Room"<<name<<" is destroyed!"<<endl;
    }
};
int main(){
    Room* room1 = new Room("Room1");
    Room* room2 = new Room("Room2");
    Room* room3 = new Room("Room3");
    delete room1;
    delete room2;
    delete room3;
    return 0;
}