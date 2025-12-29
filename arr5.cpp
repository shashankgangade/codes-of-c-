#include <iostream>
using namespace std;

int main ()
{
    int a[3]={2,5,3};
    int max = 2;
    for(int i=0;i<3;i++)
    {
        if(max<a[i])
        {
            max=a[i];
        }
    }
    cout<<"maximum element is:" <<max;
}