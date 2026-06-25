#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int a[n];

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        long long sum = 0;
        int temp = a[0];

        for (int i = 0; i < n; i++)
        {
            if (a[i] < temp)
            {
                temp = a[i];
            }

            sum += temp;
        }

        cout << sum << endl;
    }

    return 0;
}