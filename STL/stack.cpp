#include<iostream>
#include<stack>
using namespace std;
int main()
{
    stack<string>s;
    s.push("Anmol");
    s.push("Rohit");
    s.push("sawlani");
    cout<<s.top()<<endl;
    s.pop();
    cout<<s.top()<<endl;
    cout<<s.size()<<endl;
    cout<<s.empty()<<endl;
}