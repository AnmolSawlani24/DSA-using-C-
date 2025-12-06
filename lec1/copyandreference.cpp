#include<iostream>
using namespace std;
//pass by value example
// void update(int a)
// {
//     a=a+1;
    

// }
// int main()
// {
//     int a =10;
//     // int *ptr=&a;
//     cout<<"value of a is:"<<a<<endl;
//     update(a);
//     cout<<"value of a after calling update function is:"<<a<<endl;
// }



//pass by reference
void update(int *ptr){
    *ptr=*ptr+1;
}
int main()
{
    int a=10;
    int *ptr=&a;
    cout<<"value of a before calling update function:"<<a<<endl;
    update(ptr);
    cout<<"value of a after calling update function:"<<a<<endl;
}