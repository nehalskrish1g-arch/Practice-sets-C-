#include<iostream>
#include<string>
using namespace std;
class Book
{
    private:
    string title;
    int price;
    public:
    void set_title(string n)
    {
        title=n;
    }
    string get_title()
    {
        return title;
    }
    void set_price(int p)
    {
        if(p>=0)
        {
            price=p;
        }
        else
        {
            cout<< "Error Occured "<<endl;
            price=0;
        }
    }
    int get_price()
    {
        return price;
    }
    void display()
    {
        cout<< " Title :"<<title<<endl;
        cout<< " Price :"<<price<<endl;
    }
};
int main()
{
    Book b1;
    b1.set_title("Sherlock Holmes");
    b1.set_price(200);
    b1.display();
    return 0;
}