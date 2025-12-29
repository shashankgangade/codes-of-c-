#include <iostream>
using namespace std;
int main()
{
    int A[6]={2,4,6,5,3,8};
    float b[5]= {3.4f,5.4f,3.5f,4.3f,5.2f};
    for(int x:A)
    {
        cout<<x<<" ";
    }
    cout<<endl;
    for(float y:b)
    {
        cout<<y<<" ";
    }
    return 0;
}