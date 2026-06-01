#include<iostream>
using namespace std;
class BankAccount{
    private:
        int accountnumber;
        double balance;
    public:

        int getaccountnumber(){
            return accountnumber;
        }
        void setaccountnumber(int accnum){
            this->accountnumber = accnum;
        }

        double getbalance(){
            return balance;
        }
        void setbalance(double bal){
            this->balance = bal;
        }
}; 
int main(){
    BankAccount acc1;
    acc1.setbalance(10000);
    acc1.setaccountnumber(12345);
    cout<<"Account Number: "<<acc1.getaccountnumber()<<endl;
    cout<<"Balance: "<<acc1.getbalance()<<endl;
    return 0;
}