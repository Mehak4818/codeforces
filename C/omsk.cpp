#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long a, b, x;
        cin >> a >> b >> x;

        long long valA[35], costA[35];
        long long valB[35], costB[35];

        int szA = 0, szB = 0;

        long long cur = a;
        int c = 0;

        while (true)
        {
            valA[szA] = cur;
            costA[szA] = c;
            szA++;

            if (cur == 0)
                break;

            cur /= x;
            c++;
        }

        cur = b;
        c = 0;

        while (true)
        {
            valB[szB] = cur;
            costB[szB] = c;
            szB++;

            if (cur == 0)
                break;

            cur /= x;
            c++;
        }

        long long ans = 1e18;

        for (int i = 0; i < szA; i++)
        {
            for (int j = 0; j < szB; j++)
            {
                long long operations =
                    costA[i] +
                    costB[j] +
                    llabs(valA[i] - valB[j]);

                if (operations < ans)
                    ans = operations;
            }
        }

        cout << ans << endl;
    }

    return 0;
}