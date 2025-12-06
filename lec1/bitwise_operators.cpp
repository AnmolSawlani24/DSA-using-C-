#include<iostream>
using namespace std;
int main()
{
    int a=5,b=6;
    //and operator
    cout<<(a&b)<<endl;
    //or operator
    cout<<(a|b)<<endl;
    //not operator
    cout<<(~a)<<endl;
    
    cout<<(a^b)<<endl;
    //left shift operator 
    cout<<(3<<2)<<endl;

    //postinc preinc postdec predec operators
    int i=7;
    cout<<(++i)<<endl;
    cout<<(i++)<<endl;
    cout<<(i--)<<endl;
    cout<<(--i)<<endl;
    return 0;

}