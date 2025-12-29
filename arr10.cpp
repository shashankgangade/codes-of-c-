#include <iostream>
using namespace std;

int main ()
{
    int a[10]={2,4,5,6,7,8,9,10,24,34};
    int key;
    cout<<"enter the key";
    cin>>key;
    for(int i=0; i<10;i++)
    {
        if(key == a[i])
        {
            cout<<"element found at "<<i<<endl;
            break;
        }
    }
    cout<<"element not found";
}