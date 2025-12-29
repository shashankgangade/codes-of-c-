#include <iostream>
using namespace std;

void Count()
{
    int A[] = {3, 5, -2, 9, -4, 10, -24, 19, 81, -7, 12, 13};
    int pcount = 0;
    int ncount = 0;

    int n = sizeof(A) / sizeof(A[0]); // Total elements

    for (int i = 0; i < n; i++)
    {
        if (A[i] < 0)
            ncount++;
        else
            pcount++;
    }

    cout << "Positive count: " << pcount << endl;
    cout << "Negative count: " << ncount << endl;
}

int main()
{
    Count();
    return 0;
}
