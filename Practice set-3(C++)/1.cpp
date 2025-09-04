#include<iostream>
using namespace std;
class Student
{
    private:
        string name;
        int age;
    public:
        void set_name(string a)
        {
            name= a;
        }
        string get_name()
        {
            return name;
        }
        void set_age(int a)
        {
            if(a>0) 
            age=a;
            else
            age =0;
        }
        int get_age()
        {
            return age;
        }
     };
     int main()
     {
        Student s1;
        s1.set_name("Nehal");
        s1.set_age(19);
        cout<< "Student name : "<<s1.get_name() <<endl;
        cout<< "Student age: " << s1.get_age()<< endl;
        return 0;
     }