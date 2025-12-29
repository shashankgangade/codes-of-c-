#include <iostream>
using namespace std;

//aaaaa
//bbbbb
//ccccc
//ddddd
//eeeee

int main ()
{
    char name = 'a';
    int cols,rows,n;
    cout<<"enter the number";
    cin>>n;
    for(cols=1;cols<=10;cols++)
    {
        for(rows=1;rows<=n;rows++)
        {
            cout<<name;
        }
        name++;
        cout<<endl;
    }
    
}