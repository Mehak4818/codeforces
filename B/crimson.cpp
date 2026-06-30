#include <iostream>
using namespace std;
int main()
{
    int t;
    int n;
    int i, x;
    cin >> t;
    while (t--)
    {
        cin >> n;
        long long ans = 0;
        for (i = 1; i <= n; i++)
        {
            x = n / i;
            ans += 1LL * x * x;
        }
        cout << ans << endl;
    }
    return 0;
}