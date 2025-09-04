#include<iostream>
#include<string>
using namespace std;
class University
{
    private:
    string name;
    int ranking;
    public:
    void set_name(string n)
    {
        name=n;
    }
    string get_name()
    {
        return name;
    }
    void set_ranking(int r)
    {
        if(r>0)
        {
            ranking=r;
        }
        else
        {
            ranking = 0;
        }
    }
    int get_ranking()
    {
        return ranking;
    }
    void display()
    {
        cout<<" University: "<< name <<endl;
        cout<<" Ranking: "<< ranking << endl;
    }
};
int main()
{
    University u1;
    u1.set_name("Nehal University.");
    u1.set_ranking(0);
    u1.display();
    return 0;
}