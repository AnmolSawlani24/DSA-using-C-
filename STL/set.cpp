#include<iostream>
#include<set>
using namespace std;
int main()
{
    set<int>s;  //set stores only unique elements in sorted order 
    s.insert(10);
    s.insert(30);
    s.insert(30);
    s.insert(10);
    s.insert(30);
    cout<<s.size()<<endl;
    for(int i:s)
    {
        cout<<i<<" ";
    }
}