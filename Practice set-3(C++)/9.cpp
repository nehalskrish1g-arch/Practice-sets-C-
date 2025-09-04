#include<iostream>
using namespace std;
class Temperature
{
    private:
    double celsius;
    public:
    void set_celsius(double c)
    {
        celsius=c;
    }
    double get_fahrenheit()
    {
        return (celsius*9.0/5.0)+32;
    }
};
int main()
{
    Temperature t1;
    t1.set_celsius(5);
    cout<<" Tempearture in Fahrenheit: "<< t1.get_fahrenheit()<<" degree F"<<endl;
    return 0;
}