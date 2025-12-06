//it is like inheriting properties of a parent class to a child class 
//syntax : class derivedclassname : accessspecifier baseclassname
//access specifier : public , private , protected
//the actual difference between private and protected is that private can be accessed only within the class but protected can be accessed by child class also
//if parent class is private then we cannot access thatt class properties in child class by any mode(public,protected, private)..it is inaccessible
// types of inheritance
// 1. single inheritance : when a class is inherited from only one class
// 2. multiple inheritance : when a class is inherited from more than one class
// 3. multilevel inheritance : when a class is inherited from a derived class
// 4. hierarchical inheritance : when more than one class is inherited from a single class 
#include<iostream>
using namespace std;
class human{
    private:

int height;
int weight;
public:
int getWeight(){
    return this->weight;
}
void setWeight(int weight){
    this->weight=weight;
}
void setHeight(int height)
{
    this->height=height;
}
int getHeight()
{
    return this->height;
}
void printDetails()
{
    cout<<"height is:"<<this->height<<endl;
    cout<<"weight is:"<<this->weight<<endl;
}

};
class male: public human{
    public:
    string name;
    void setName(string name)
    {
        this->name=name;
        cout<<"name is: "<<this->name<<endl;
    }

};
int main()
{
    male *m1=new male;
    m1->setName("rohit");
    m1->setHeight(6);
    m1->setWeight(70);  
    m1->printDetails();
    cout<<m1->getHeight();
    //this m1 was not having height and weight properties but it was inheriting human class so it can have all the properties of human class
    
}
