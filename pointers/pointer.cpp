#include<iostream>
using namespace std;
void print(int *p)
{
    *p+=1;
}
int main()
{
    char ch[6]="Anmol";
    char *ptr=&ch[0];
    cout<<ptr<<endl;
    int num=24;
    int *ptr1=&num;
    cout<<num<<endl;
    print(ptr1);
    cout<<num<<endl;
    string name="anmol";
    cout<<name<<endl;
    
}