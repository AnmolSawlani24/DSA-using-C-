#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{
    vector<int>v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(50);
    v.push_back(100);
    cout<<binary_search(v.begin(),v.end(),90)<<endl;
}