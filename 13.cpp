#include <iostream>
using namespace std;
int main()
{
    int i, n;
    bool isprime=true;
    cout << "enter the number";
    cin >> n;

    if (n < 2)
    {
        cout << "not prime";
        return 0;
    }
    else
    {
        for (i = 2; i < n; i++)
        {
           if(n%i==0)
           {
            isprime=false;
            break ;
           }
        }
        if(isprime)
        {
            cout<<"prime";
        }
        else
        {
            cout<<"not prime";
        }
    }
}