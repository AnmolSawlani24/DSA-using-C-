//we use getters and setters methods to modify or get the value of private members


#include<iostream>
using namespace std;
class hero
{   private:
    int health;
    public:
    char level;
    int getHealth()
    {
        return health;
    }
    void setHealth(int h)
    {health=h;
    }

};
int main()
{   //static allocation
    hero h1;
    h1.level='A';
    cout<<"level of h1 is"<<h1.level<<endl;
    h1.setHealth(100);
    cout<<h1.getHealth()<<endl;
    //dynamic allocation
    hero *b=new hero;
    b->level='B';
    b->setHealth(200);
    cout<<"level of b is "<<b->level<<endl;
    cout<<b->getHealth()<<endl;
    return 0;




}