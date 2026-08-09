#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    int a, b, c;
    cin >> t;
    while (t--)
    {
        cin >> a >> b >> c;
        int sum = a + b + c;
        int mx = a > b ? a : b;
        mx = mx > c ? mx : c;
        int mn = a < b ? a : b;
        mn = mn < c ? mn : c;
        cout << min(mx - (sum - mx - mn), sum - mx - mn - mn) << endl;
    }
    return 0;
}