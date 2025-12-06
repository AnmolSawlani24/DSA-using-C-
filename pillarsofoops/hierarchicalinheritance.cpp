#include<iostream>
using namespace std;
class A
{    public:
    void print1()
    {
        cout<<"i am class A"<<endl;
    }
};
class B: public A{
    void print2()
    {
        cout<<"i am class B"<<endl;
    }
};
class C: public A{
    void print3()
    {
        cout<<"i am class C"<<endl;
    }   
};
int main()
{
    B b1;
    C c1;
    b1.print1();
    c1.print1();
}