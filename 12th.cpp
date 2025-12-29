#include <iostream>
using namespace std;

int main()
{
    int i,n;
    cout<<"enter the number";
    cin>>n;
    unsigned long long fact=1;    // here we declare unsigned long long to avoid integer overflow 
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    cout<<fact;


}