#include <iostream>
using namespace std;

int main()
{
    int t;
    long long n, x, y, z;
    cin >> t;

    while (t--)
    {

        cin >> n >> x >> y >> z;

        long long m1 = (n + (x + y) - 1) / (x + y);

        long long m2;

        if (z * x >= n)
        {

            m2 = (n + x - 1) / x;
        }
        else
        {
            long long remaining = n - z * x;

            m2 = z + (remaining + (x + 10 * y) - 1) / (x + 10 * y);
        }

        cout << min(m1, m2) << endl;
    }

    return 0;
}