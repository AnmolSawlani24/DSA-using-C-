#include<iostream>
#include<queue>
using namespace std;
int main()
{
    queue<string>q;
    q.push("anmol");
    q.push("daksh");
    q.push("rohit");
    cout<<q.front()<<endl;
    q.pop();
    cout<<q.size()<<endl;
}