//multilevel inheritance
#include<iostream>
using namespace std;
class grandparent{
    public:
   void print1(){
        cout<<"i am grandparent"<<endl;
    }
};
class parent:public grandparent{
    public:
    void print2()
    {cout<<"i am parent"<<endl;
    }
};
class child:public parent{
    public:
    void print3()
    {
        cout<<"i am a child"<<endl;
    }
};
int main()
{ 
    //child class can access properties and methods of parent class and grandparent class also
    child *c1=new child();
    c1->print2();
    c1->print1();  
    c1->print3();
}

