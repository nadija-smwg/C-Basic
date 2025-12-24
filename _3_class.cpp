#include <iostream>
using namespace std;

class Billboard
{
    private:
    string title;

    public:
    Billboard(string b)
    {
        setTitle(b);
    }

    void setTitle(string a)
    {
       title=a; 
    }
    string getTitle()
    {
        return title;
    }
};




int main()
{
    Billboard bill("top 3 songs in 2020");
    cout<<bill.getTitle();

    return 0;
}