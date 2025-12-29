#include <iostream>
using namespace std;

int main()
{
    int rows , cols ,n;
    
    cout<<"enter the number of rows";
    cin>>n;
    int m=1;
    for(rows=1;rows<=n;rows++)
    {
        for(cols=1;cols<=n;cols++)
        {
            cout<<cols<< " ";
            
        }
        
        cout<<endl;
    }
}