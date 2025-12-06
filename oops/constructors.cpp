//constructors are similar to methods but they don't have any return type and their name is same as class name and whenever object is created by default constructor is called
//this is a pointer to current object
//destructor is used to destroy the object when not used fora longer time and it is represented by using ~classname
//for statically allocated objects destructor is called automatically when object goes out of scope
//for dynamically allocated objects we have to call destructor using delete keyword
#include<iostream>
using namespace std;
class animal
{
    public:
    string name;
    string colour;
    int kids;
    animal() //default constructor
    {cout<<"I am a default constructor"<<endl;

    }
    animal(string name ,string colour,int kids)
    {
       this->name=name;
       this->colour=colour;
       this->kids=kids;
       cout<<"name of animal is "<<this->name<<endl;
       cout<<"colour of animal is" <<this->colour<<endl;
       cout<<"number of kids is"<<this->kids<<endl;
       
    }
    animal(const animal &obj)
    {
        this->name=obj.name;
        this->colour=obj.colour;
        this->kids=obj.kids;
    }
};
int main()
{
animal *a1=new animal;
animal *a2=new animal;
animal *a3=new animal("lion","yellow",3);
animal *a4=new animal(*a3);
cout<<"name of animal is "<<a4->name<<endl;
cout<<"colour of animal is" <<a4->colour<<endl;
cout<<"number of kids is"<<a4->kids<<endl;
}