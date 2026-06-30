// wrong solution
#include <iostream>
using namespace std;
int main()
{
    int t;
    int k;
    int n;
    cin >> t;
    while (t--)
    {
        cin >> n;
        long long a[n];
        long long b[n];
        long long ar[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        for (int i = 0; i < n; i++)
        {
            ar[i] = b[i] - a[i];
        }
        long long sum = 0;
        for (int i = 0; i < n; i++)
        {
            if (i % 2 == 0)
            {
                k = 1;
            }
            else
            {
                k = -1;
            }
            sum += k * ar[i];
        }
        if (sum == 0)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}