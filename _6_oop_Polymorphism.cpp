#include <iostream>
using namespace std;

class Animal
{
    public:
    void speed()
    {
        cout<<"who is more faster?"<<endl;
    }
};
class Dolpin: public Animal
{
    public:
    void speed()
    {
        cout<<"I'm faster in water"<<endl;
    }
};

class Cheetah: public Animal
{
    public:
    void speed()
    {
        cout<<"I'm faster on the ground"<<endl;
    }
};




int main()
{
    Animal a;
    Cheetah c;
    Dolpin d;
    
    a.speed();
    c.speed();
    d.speed();
}