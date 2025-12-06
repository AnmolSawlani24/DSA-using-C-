#include<iostream>
using namespace std;
bool findElement(int arr[],int key,int n)
{ bool found=false;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            found=true;
            break;
           
        }
    }
    return found;
}
int main()
{
    int arr[10],n;
    cout<<"Enter number of elements: ";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"Enter the element to search:";
    int key;
    cin>>key;
    bool ans=findElement(arr,key,n);
    if(ans)
    {
        cout<<"Element found"<<endl;
    }
    else
    {
        cout<<"Element not found"<<endl;
    }
    return 0;
}