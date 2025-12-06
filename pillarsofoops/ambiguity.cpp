//in multiple inheritance if two parent classes have same function name and child class try to access that function then it will create ambiguity
 //to resolve this ambiguity we use scope resolution operator(::) with class name
 #include<iostream>
 using namespace std;
 class base1{
     public:
     void greet()
     {
         cout<<"hello from base1 class"<<endl;
     }
 };
 class base2{
    public:
    void greet()
    {
        cout<<"hello from base2 clss"<<endl;
    }
 };
 class derived: public base1, public base2{
    
 };
 int main()
 {
    derived d1;
    d1.base1::greet();//resolving ambiguity using scope resolution operator
    d1.base2::greet();
 }