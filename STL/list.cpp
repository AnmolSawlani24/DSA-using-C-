#include<iostream>
#include<list>
using namespace std;
int main()
{
list<int> n;
n.push_back(1);
n.push_front(2);
for(int i:n)
{
    cout<<i<<" ";
}
cout<<n.empty()<<endl;
cout<<n.size()<<endl;
n.pop_front();
for(int i:n)
{
    cout<<i<<endl;
}
}