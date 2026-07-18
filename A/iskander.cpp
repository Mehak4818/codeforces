#include <iostream>

using namespace std;
int main()
{
    int t;
    string s;
    int n;
    int count;
    int mx = 0;
    int ans = 0;
    cin >> t;
    while (t--)
    {
        count = 0;
        mx = 0;
        cin >> n;
        cin >> s;
        for (int i = 0; i < n; i++)
        {
            if (s[i] == '*')
            {
                mx = max(mx, count);
                count = 0;
            }
            else
            {
                count++;
            }
        }
        mx = max(mx, count);
        ans = (mx + 1) / 2;
        cout << ans << endl;
    }
}