#include<iostream>
using namespace std;

class BankAccount{
    private:
    int accountNo;
    char* holderName;
    float balance;

    public:
    static int totalAccounts;

    BankAccount(){
        holderName= new char[50];
        accountNo=0;
        balance=0.0;
    }

    void inputDetails(){
        cout<<"Enter Account no.:";
        cin>> accountNo;
        cout<<"Enter Holder name:";
        cin>>holderName;
        cout<<"Enter balance:";
        cin>> balance;

        totalAccounts++;
    }
    ~BankAccount(){
        delete[] holderName;}

        friend class Auditor;

    };

    int BankAccount::totalAccounts=0;

    class Auditor{
        public:
        void checkLowBalance(BankAccount accounts[],int numAccounts){
            int lowBalanceCount=0;

            for(int i=0; i<numAccounts;i++){
                if(accounts[i].balance<5000){
                    lowBalanceCount++;
                }
            }
            cout<<"Accounts with BAlance below 5000:"<<lowBalanceCount<<endl;

        }
        int main(){
            int n;
            cout<<"Enter no of accounts:";
            cin>>n;

            BankAccount*accounts=new BankAccount[n];
            
        }
    }

