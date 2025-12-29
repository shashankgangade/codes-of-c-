#include <iostream>
using namespace std;

// int main()
// {
//     int i, n, j;
//     cout << "Enter the number";
//     cin >> n;
//     for (j = 1; j <= n; j++)
//     {
//         for (i = 1; i <= n; i++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }



int main()
{
    int rows, n, cols;
    cout << "Enter the number";
    cin >> n;
    for (rows = 1; rows <= n; rows++)
    {
        for (cols = 1;cols <= n;cols++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}