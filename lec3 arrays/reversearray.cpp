#include<iostream>
using namespace std;
void reverse(int arr[],int n)
{
    int s=0;
    int end=n-1;
    while(s<=end)
    {
        swap(arr[s++],arr[end--]);

    }
    cout<<"Reverse of given array is:"<<endl;
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
}
int main()
{
    int arr[10],n;
    cout<<"Enter the size of an array:";
    cin>>n;
    cout<<"Enter the elements of an array:"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    reverse(arr,n);
    return 0;

}