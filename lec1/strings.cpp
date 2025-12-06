#include<iostream>
using namespace std;
int getLength(char arr[])
{
    int count=0;
    for(int i=0;arr[i]!='\0';i++)
    {
        count++;
    }
    return count;
}
void findReverse(char arr[],int n)
{
    int s=0;
    int e=n-1;
    while(s<e)
    {
        swap(arr[s++],arr[e--]);
    }
    cout<<arr<<endl;
}
int main()
{
    char name[]="anmol";
int len=getLength(name);
findReverse(name,len);
    return 0;
}