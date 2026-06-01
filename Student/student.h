#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include<iostream>
#include <string>
using namespace std;

class Employee{
    public:
    string name;
    int id;
    string Salary;
    void setData(string name, int id, string Salary);
    void display();
};

#endif
