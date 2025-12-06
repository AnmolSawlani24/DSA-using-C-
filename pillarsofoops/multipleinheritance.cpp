#include<iostream>
using namespace std;
class human{
    public:
    void speak()
    {
        cout<<"speaking"<<endl;
    }
};
class animal
{
public:
void bark()
{
    cout<<"barking"<<endl;
}
};
class hybrid: public human,public animal
{
   
};
 int main()
    {
        hybrid h1;
        h1.speak();
        h1.bark();
        return 0;
    }