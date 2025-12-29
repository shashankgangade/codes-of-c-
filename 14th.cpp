// fibonacii series
#include <iostream>
using namespace std;

int main()
{
    int last,prev,curr;
    last=0;
    prev=1;
    int n,i;
    cout<<"enter the number";
    cin>>n;
    cout<<last;
    cout<<prev;
    for(i=0;i<n;i++)
    {
        curr=last+prev;
        last=prev;
        prev=curr;
        cout<<curr;
    }

}