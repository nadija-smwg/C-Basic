#include <iostream>
using namespace std;

class Freanchise
{
    public:
    void KFC()
    {
        cout<<"We have a best chicken"<<endl;
    }
    void BurgerKing()
    {
        cout<<"We have a best burgers"<<endl;
    }

};
int main()
{
    Freanchise fran;  //make object from class
    fran.KFC();
    fran.BurgerKing();
    return 0;

}