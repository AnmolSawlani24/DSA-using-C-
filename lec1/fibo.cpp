#include<iostream>
using namespace std;
int main()
{ 
    int t1=0,t2=1,i,n,t3;
    cout<<"Enter n"<<endl;
    cin>>n;
    if(n==1)
    cout<<t1<<endl;
        if(n==2)
        cout<<t2<<endl;
   for(i=3;i<=n;i++)
   {
           t3=t1+t2;
            t1=t2;
            t2=t3;
          
        }
        
    
    cout<<t3<<endl;
    return 0;
}