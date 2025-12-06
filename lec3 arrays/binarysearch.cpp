#include<iostream>
using namespace std;
int binarySearch(int arr[],int n,int key)
{
    int s=0;
    int e=n-1;
    int mid=(s+e)/2;
    while(s<=e)
    {
        if(arr[mid]==key)
        {
            return mid;
        }
        else if(arr[mid]>key)
        {
            e=mid-1;
        }
        else if(arr[mid]<key)
        {
            s=mid+1;
        }
        mid=(s+e)/2;
    }
    return -1;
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
    int ans=binarySearch(arr,n,key);
    if(ans!=-1)
    {
        cout<<"Element found at index "<<ans<<endl;
    }
    else
    {
        cout<<"Element not found"<<endl;
    }
}