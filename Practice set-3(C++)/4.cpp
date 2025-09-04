#include<iostream>
using namespace std;
class Rectangle
{
  private:
  double length;
  double width;
  public:
  void set_length(double len)
  {
    if(len>0)
    {
        length=len;
    }
    else
    {
        length=1;
    }
  }
  double get_length()
  {
    return length;
  }
  void set_width(double wid)
  {
    if(wid>0)
    {
        width=wid;
    }
    else
    {
        width=1;
    }
  }
  double get_width()
  {
    return width;
  }
  double area()
  {
    return length*width;
  }
};
int main()
{
    Rectangle r1;
    r1.set_length(6);
    r1.set_width(9);
    cout<<" Length: "<<r1.get_length()<<endl;
    cout<<" Width: "<< r1.get_width()<<endl;
    cout<< " Area of the rectangle: "<<r1.area()<<endl;
    return 0;
}