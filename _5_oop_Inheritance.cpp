#include <iostream>
using namespace std;

class parent
{
    public:
    string name1 = "nadija";
};
class Child: public parent
{
    public:
    string name2 = "sri mansara";
};



int main()
{
    Child ch;
    cout<<ch.name1 + " " + ch.name2;
    return 0;
}