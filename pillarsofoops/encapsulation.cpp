//encapsulation is wrapping of data members and methods together in a single unit called class and restricting access to some of the object's components
//it is used to protect the data from outside world and only allow access through public methods
//fully encapsulated class means all data members are private
//used forr information hiding 
//if we want we can make class read only
//used for code resuability and maintainability
//in this program all data members and method are encapuslated in a same class
#include<iostream>
using namespace std;
class student{
    private:
string name;
int age;
int rollno;
public:
void getDetails(string name, int age,int rollno)
{
    this->name=name;
    this->age=age;
    this->rollno=rollno;
    cout<<"name is: "<<this->name<<endl;
    cout<<"age is: "<<this->age<<endl; 
    cout<<"rollno is: "<<this->rollno<<endl;
}
};
int main()
{
    student *s1=new student;
    s1->getDetails("anmol",20,101);
}