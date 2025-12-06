#include<iostream>
#include<queue>
using namespace std;
int main()
{
    priority_queue<int>maxi; //by default it is a max heap fetches the maximum element
    maxi.push(0);
    maxi.push(100);
    maxi.push(90);
    maxi.push(110);
    int n=maxi.size();
    for(int i=0;i<n;i++)
    {
        cout<<maxi.top()<<" ";
        maxi.pop();
    }
    cout<<endl;
    priority_queue<int,vector<int>,greater<int>>mini ;//min heap fetches the minimum element
    mini.push(100);
    mini.push(90);
    mini.push(89);
    mini.push(29);
    int m=mini.size();
    for(int i=0;i<m;i++)
    {
        cout<<mini.top()<<" ";
        mini.pop();
    }
    cout<<endl;

  
}