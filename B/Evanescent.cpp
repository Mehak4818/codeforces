#include <iostream>
#include <string>
using namespace std;

int main()
{
    int t;
    int n;
    string s;
    cin >> t;

    while (t--)
    {
        cin >> n;
        cin >> s;
        int cnt = 1;
        for (int i = 1; i < n; i++)
        {
            if (s[i] != s[i - 1])
                cnt++;
        }
        int ans = cnt;

        for (int i = 1; i <= n - 2; i++)
        {
            int reduction = 0;

            if (s[i] != s[i - 1] && s[i] != s[i + 1])
            {
                if (s[i - 1] == s[i + 1])
                    reduction = 2;
                else
                    reduction = 1;
            }

            ans = min(ans, cnt - reduction);
        }

        cout << ans << endl;
    }

    return 0;
}