#include<iostream>
using namespace std;
class Circle
{
    private:
    double radius;
    public:
    void set_radius(double r)
    {
        if(r>=0)
        {
            radius=r;
        }
        else
        {
            radius=0;
        }
    }
    double get_radius()
    {
        return radius;
    }
    double get_area()
    {
        double r=get_radius();
        return  3.14 *r*r;
    }
};
int main()
{
    Circle c1;
    c1.set_radius(6);
    cout<< " Radius: "<<c1.get_radius()<<endl;
    cout<<" Area of the circle: "<<c1.get_area()<<endl;
    return 0;
}