#include <iostream>
using namespace std;
int main ()
{
    int a[10]={2,4,5,6,8,10,12,14,16,18};
    int sum = 0;
    int max = INT_FAST16_MIN;
    // for (int i =0;i<10;i++)
    // {
    //     sum = sum +a[i];
    // }
    // for(auto x:a)
    // {
    //     sum=sum+x;
    // }
    // cout<<"sum of all elements is:"<<sum<<endl;
    for (auto x:a)
    {
        if(x>INT_FAST16_MIN)
        {
            max = x;
        }
        
    }
    cout<<"maximum element is:"<<max<<endl;


}