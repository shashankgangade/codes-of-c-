#include <iostream>
using namespace std;

// 11111
// 22222
// 33333

int main()
{
    int rows , cols ,n;
    
    cout<<"enter the number of rows";
    cin>>n;
    int m=1;
    for(rows=1;rows<=9;rows++)
    {
        for(cols=1;cols<=n;cols++)
        {
            cout<<m;
        }
        m++;
        cout<<endl;
    }
}