#include<iostream>
using namespace std;
class Account
{
    private:
    int acc_no;
    double balance ;
    public:
    void set_accountnumber(int accno)
    {
        if(accno>0)
        {
            acc_no=accno;
        }
        else
        {
            acc_no=0;
        }
    }
    int get_accountnumber()
    {
        return acc_no;
    }
    void set_balance(double b)
    {
        if(b>=0)
        {
            balance=b;
        }
        else
        {
            balance=0;
        }
    }
    double get_balance()
    {
        return balance;
    }
    void display()
    {
        cout<<" Account Number: "<< acc_no<<endl;
        cout<< " Balance: "<< balance<<endl;
    }
};
int main()
{
    Account acc1;
    acc1.set_accountnumber(1001025631);
    acc1.set_balance(2000);
    cout<<" Account Details: "<<endl;
    acc1.display();
    return 0;
}