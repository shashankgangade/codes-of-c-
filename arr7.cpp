#include <iostream>
using namespace std;

int main()
{
    int a[10] = {2, 3, 4, 5, 6, 7, 8, 9, 10, 12};
    int l = 0, h = 9, mid, key;
    cout << "enter the key";
    cin >> key;

    while (l <= h)
    {
        mid = (l + h) / 2;
        if (a[mid] == key)
        {
            cout << "element found at position" << mid;
            return 0;
        }
        else if (key < a[mid])
        {
            h = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    cout << "element not found";
}