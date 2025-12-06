#include<iostream>
using namespace std;
bool checkPalindrome(char arr[],int n)
{
    int start=0;
    int end=n-1;
    while(start<end)
    {
        if(arr[start++]!=arr[end--])
        {
            return false;
        }
    }
}
int findlength(char arr[])
{
    int count =0;
    for(int i=0;arr[i]!='\0';i++)
    {
        count++;
    }
    return count;
}
int main()
{
    char arr[]="anmol";
    int len=findlength(arr);
    if(checkPalindrome(arr,len))
    {
        cout<<"palindrome"<<endl;
    }
    else{
        cout<<"not a palindrome"<<endl;
    }
    return 0;
}