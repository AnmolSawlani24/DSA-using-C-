//there are three access modifiers: public,private and protected
//by default class members are private

#include<iostream>
using namespace std;
class hero
{  //property
    public:   //by writing public we can access the properties even outside of the class also
    char level;
    int health;
};
int main()
{  //object takes the size of properties present in class in bytes
    hero h1;
    cout<<sizeof(h1)<<endl;
    //how to access any value:
    h1.level='A';
    h1.health=100;
    cout<<"level is "<<h1.level<<" "<<endl<<"health is "<<h1.health<<endl;
    return 0;
}