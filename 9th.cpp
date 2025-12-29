#include <iostream>
 using namespace std;
//  int main ()
//  {
//     int i ;
//     for(i=10;i>0;i--)
//     {
//         cout<<i<<" ";
//     }
//  }


// int main()
// {
//     int i;
//     for(i=1;i<=100;i=i+3)
//     {
//         cout<<i<<" ";
//     }
//     return 0;
// }


int main()
{
    int i,n;
    cout<<"enter the number of which you want the table";
    cin>>n;
    for(i=1;i<=10;i++)
    {
        cout<<n<<"x"<<i<<"="<<n*i<<endl;
    }
    return 0;


}