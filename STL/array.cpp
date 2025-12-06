#include<iostream>
using namespace std;
#include<array>
int main()
{
    array<int,4> a ={10,20,30,40};
    cout<<"Element at 2nd index:"<<a.at(2)<<endl;
    cout<<"Elements of an array are:"<<endl;
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<a.empty()<<endl; //returns bool value
    //first and last elements of an array
    cout<<"first element is :"<<a.front()<<endl;
    cout<<"last element is :"<<a.back()<<endl;
}