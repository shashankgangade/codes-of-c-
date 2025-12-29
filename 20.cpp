#include <iostream>
using namespace std;


//1 4 9 16 25
//1 4 9 16 25
//1 4 9 16 25
//1 4 9 16 25
//1 4 9 16 25

int main ()
{
    int rows,cols,n;
    cout<<"enter the number";
    cin>>n;

    for(cols=1;cols<=5;cols++)
    {
        for(rows=1;rows<=n;rows++)
        {
              cout<<rows*rows<<" ";
        }
        cout<<endl;
    }
}