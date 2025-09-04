#include<iostream>
using namespace std;
class Employee
{
    private:
    int id;
    int salary;
    public:
    void set_id(int j)
    {
        if(j>0)
        {
            id=j;
        }
        else
        {
            id=0;
        }
    }
    int get_id()
    {
        return id;
    }
    void set_salary(int s)
    {
        if(s>=0)
        {
            salary=s;
        }
        else
        {
            salary=0;
        }
    }
    double get_salary()
    {
        return salary;
    }
    void display()
    {
        cout<<  " Id :"<< id << endl;
        cout<<" Salary : "<<salary<<endl;
    }
};
int main()
{
    Employee e1;
    e1.set_id(111);
    e1.set_salary(80000);
    e1.display();
    return 0;
}