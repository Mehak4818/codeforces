#include <iostream>
using namespace std;

int main()
{
    int t;
    long long n, a, b, g, rem, m1;

    cin >> t;

    while (t--)
    {
        cin >> n >> a >> b;

        g = n / 3;
        rem = n % 3;

        m1 = g * min(b, 3 * a) + min(rem * a, b);

        cout << m1 << endl;
    }

    return 0;
}