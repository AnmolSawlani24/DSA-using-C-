#include<iostream>
#include<map>
using namespace std;
int main()
{
    map<int,string>m; //map stores the key value pairs and each key should point to only one value key should be unique and keys are in sorted order
    m[1]="anmol";
    m[10]="sawlani";
    m[5]="daksh";
    for(auto i:m)
    {
        cout<<i.first<<" "<<i.second<<endl;

    }
    cout<<"finding 10->"<<m.count(10)<<endl;
    cout<<"finding 15->"<<m.count(15)<<endl;
    m.insert({4,"rohit"});
    for(auto i:m)
    {
        cout<<i.first<<" "<<i.second<<endl;

    }

}