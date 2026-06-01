#include<iostream>
using namespace std;
class BankAccount{
    private:
        double balance;
    public:
        BankAccount(double initialBalance){
            balance = initialBalance;
        }
        void deposit(double amount){
            if(amount>0){
                balance+=amount;
                cout<<"Amount Deposited Successfully:"<<endl;
            }
            else{
                cout<<"Invalid Deposited Amount:"<<endl;
            }
        }
        double getBalance() const{
            return balance;
        }
};
int main(){
    BankAccount account(100000);
    cout<<"Initial Balance: "<<account.getBalance()<<endl;
    account.deposit(50000);
    cout<<"Balance after deposit: "<<account.getBalance()<<endl;
    account.deposit(-2000);
    cout<<"Balance after invalid deposit: "<<account.getBalance()<<endl;
    return 0;
}