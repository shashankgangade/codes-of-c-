#include <iostream>
using namespace std;
int main()
{
    int i,j,n;
    cout<<"how many 10 in a row";
    cin>>n;
    for(j=1;j<=n;j++)
    {
        for(i=1;i<=n;i++)
        {
            cout<<"10"<<" ";
        }
        cout<<endl;
    }
}