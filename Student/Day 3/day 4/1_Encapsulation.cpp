#include<iostream>
using namespace std;
class BankAccount{
    private:
        double balance;
    public:
        void deposit(double amount){
            if(amount>0){
                balance+=amount;
                cout<<"Amount Deposited Successfully:"<<endl;

            }
            else
            {
                cout<<"Invalid Deposited Amount:"<<endl;

            }
        }
        double getbalance() const{
            return balance;
        }
};