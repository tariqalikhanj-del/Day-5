#include<iostream>
using namespace std;
class Point{
    public:
     int x;
     Point(int abc):x(abc){
        cout<<"Constructor called! and value of x is:"<<endl;
     }

};
int main(){
    Point p1(10);
    cout<<"Value of x is:"<<p1.x<<endl;
    return 0;
}