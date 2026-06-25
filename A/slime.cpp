#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    int n;
    int mn, mx;
    while (t--)
    {
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        mn = a[0];
        mx = a[0];
        for (int i = 0; i < n; i++)
        {
            if (a[i] < mn)
                mn = a[i];
            if (a[i] > mx)
                mx = a[i];
        }
        cout << (mx - mn + 1) / 2 << endl;
    }
}