#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];

        int m = 0, c = 0;
        bool aAllZero = true, aAllOne = true, bAllOne = true;
        for (int i = 0; i < n; i++)
        {
            if (a[i] == 1)
                aAllZero = false;
            else
                aAllOne = false;
            if (b[i] == 0)
                bAllOne = false;
            if (a[i] != b[i])
            {
                m++;
                if (a[i] == 1)
                    c++;
            }
        }

        int ans;
        if (m == 0)
        {
            ans = 0;
        }
        else if (bAllOne && !aAllOne)
        {

            ans = -1;
        }
        else if (aAllZero)
        {

            ans = -1;
        }
        else if (c % 2 == 1)
        {
            ans = 1;
        }
        else
        {
            ans = 2;
        }

        cout << ans << "\n";
    }

    return 0;
}