#include <iostream>
using namespace std;
int main()
{
    long long t, n, m, i, ans;
    long long temp = 0;
    long long sum = 0;
    cin >> t;
    while (t--)
    {
        cin >> n;
        int a[n], b[n]; 
        for (i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        for (i = 0; i < n; i++)
        {
            if (a[i] > b[i])
            {
                temp = a[i];
                a[i] = b[i];
                b[i] = temp;
            }
        }
        m = a[0];
        for (i = 1; i < n; i++)
        {
            if (a[i] > m)
            {
                m = a[i];
            }
        }
        sum = 0;
        for (i = 0; i < n; i++)
        {
            sum = sum + b[i];
        }
        ans = m + sum;
        cout << ans << endl;
    }
    return 0;
}