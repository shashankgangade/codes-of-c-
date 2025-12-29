#include <iostream>
using namespace std;

int main()
{
    int A[5]={2,4,6,8,10};
    int *p=A;

    cout<<*p<<endl;
    p++;
    cout<<*p<<endl;
    p--;
    cout<<*p<<endl;
    cout<<p<<endl;  // only p gives the adddress of A ELEMENT

    for(int i=0;i<5;i++)
    {
        cout<<*(p+i)<<endl; // we can use *(A+i),p[i],
    }

    for(int i=0;i<5;i++)
    {
        cout<<*p<<endl; // we can use *(A+i),p[i],
        p++;
    }
    return 0;
}