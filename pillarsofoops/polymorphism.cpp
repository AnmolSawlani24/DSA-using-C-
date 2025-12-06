//poly means many and morphism means forms 
//in short polymorphism means one name many forms
//it is of two types : compile time polymorphism and run time polymorphism
//compile time polymorphism is also known as static polymorphism
//it is achieved by function overloading and operator overloading
//functions can be overloaded by changing number of arguments or changing data types of arguments
// functions cannot be overloaded by changing the return type
//runtime polymorphism(dynamic polymorphism) is achieved by function overriding
//method overriding rules:
//method of parent class and method of child class must have same name
//method of parent class and method of child class must have same number of arguments
//method of parent class and method of child class must have same data types of arguments
//it is possible only through inheritance
//method overriding child class method overrides the parent class method
#include<iostream>
using namespace std;
class parent{
    public:
    void greet()
    {
        cout<<"hello i am a parent class"<<endl;
    }
    //method overloading example
    int add(int a, int b)
    {
        return a+b;
    }
    int add(int a, int b, int c)
    {
        return a+b+c;
    }
};
class child: public parent{
    public:
    void greet() //child is having same method name as parent
    {
        cout<<"hello i am a child class "<<endl;
    }
};
int main()
{
    child c1;
    c1.greet();//it will call child class greet method as it is overriding parent class greet method
    parent p1;
    cout<<p1.add(10,20)<<endl;
    cout<<p1.add(10,20,30)<<endl;
}