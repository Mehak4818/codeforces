#include <iostream>
using namespace std;
int main()
{
    int t;
    long long x, y;
    cin >> t;
    while (t--)
    {

        cin >> x;

        long long temp = x;
        int k = 0;
        while (temp > 0)
        {
            k++;
            temp /= 10;
        }

        long long y = 1;
        for (int i = 0; i < k; i++)
            y *= 10;
        y += 1;
        cout << y << "\n";
    }
    return 0;
}