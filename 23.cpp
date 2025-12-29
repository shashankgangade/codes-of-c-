#include <iostream>
using namespace std;

int main()
{
    int rows , cols ,n;
    int m=1;
    
    cout<<"enter the number of rows";
    cin>>n;
   
    for(rows=1;rows<=n;rows++)
    {
        for(cols=1;cols<=n;cols++)
        {
            cout<<m<< " ";
            m++;
            
        }
        
        cout<<endl;
    }
}