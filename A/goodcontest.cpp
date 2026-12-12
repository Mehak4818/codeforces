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
        int a[3];

        for (int i = 0; i < 3; i++)
        {
            cin >> a[i];
        }
        int mn = min({a[0], a[1], a[2]});
        int ans = n - mn;
        cout << ans << endl;
    }
    return 0;
}