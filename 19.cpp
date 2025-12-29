#include <iostream>
using namespace std;


// 54321
// 54321
// 54321
// 54321


int main()
{
    int rows , cols ,n;
    
    cout<<"enter the number of rows";
    cin>>n;
    
    for(rows=1;rows<=n;rows++)
    {
        for(cols=5;cols<=n && cols>0;cols--)
        {
            cout<<cols<< " ";
            
        }
        
        cout<<endl;
    }
}