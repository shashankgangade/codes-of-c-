#include <iostream>
using namespace std;

int main()
{
    int a[10],key;
    int i;
    bool f;
    cout<<"enter the numbers";
    for(int i =0;i<10;i++)
    {
        cin>>a[i];
    }
    cout<<"enter the key";
    cin>>key;
    for( i= 0;i<10;i++)
    {
        if(a[i]==key)
        {
          f =true;
          break;   
        }
        else f = false; 
    }
    if(f) cout<<"we get "<<key<<"at inderx"<<i;
    else cout<<"not found";
    

}