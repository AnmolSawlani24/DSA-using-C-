//single level inheritance
#include<iostream>
using namespace std;
class animal{
    public:
    void speak()
    {cout<<"animal speaks"<<endl;
    }
};
class dog: public animal{
    public:
    void bark()
    {
        cout<<"dog barks"<<endl;
    }
};
int main()
{
    dog *d1=new dog();
    d1->bark();//child class function
    d1->speak();//parent class function

}
