#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, c;
        cin >> n >> c;

        int a[n], b[n];

        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
            cin >> b[i];

        int ans = 100000000;

        bool possible1 = true;
        int cost1 = 0;

        for (int i = 0; i < n; i++)
        {
            if (a[i] < b[i])
            {
                possible1 = false;
                break;
            }

            cost1 += a[i] - b[i];
        }

        if (possible1)
            ans = min(ans, cost1);

        int sa[n], sb[n];

        for (int i = 0; i < n; i++)
        {
            sa[i] = a[i];
            sb[i] = b[i];
        }

        sort(sa, sa + n);
        sort(sb, sb + n);

        bool possible2 = true;
        int cost2 = c;

        for (int i = 0; i < n; i++)
        {
            if (sa[i] < sb[i])
            {
                possible2 = false;
                break;
            }

            cost2 += sa[i] - sb[i];
        }

        if (possible2)
            ans = min(ans, cost2);

        if (ans == 100000000)
            cout << -1 << "\n";
        else
            cout << ans << "\n";
    }

    return 0;
}