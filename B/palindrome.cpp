#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        long long a = n % 12;

        if (a != 10)
        {
            cout << a << " " << n - a << endl;
        }
        else
        {
            if (n >= 11)
            {
                cout << 11 << " " << n - 11 << endl;
            }
            else
            {
                cout << -1 << endl;
            }
        }
    }

    return 0;
}