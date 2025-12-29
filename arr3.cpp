#include <iostream>
using namespace std;
// int main()
// {
//     int A[5]={2,4,3,2,1};
//     for(int x:A)      // here the value of x modifies in loop but array is not changed
//     {
//         cout<<++x;
//     }
//     cout<<endl;
//     cout<<A[3];
// }



int main()
{
    int A[5]={2,4,3,2,1};
    for(int &x:A)      // here the value of x modifies in loop and   array is changed
    {
        cout<<++x;
    }
    cout<<endl;
    cout<<A[3];
}