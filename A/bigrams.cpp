#include <iostream>
using namespace std;
int main()
{
    int t;
    int ans = 0;
    int count = 0;

    cin >> t;

    while (t--)
    {
        int k;
        cin >> k;
        long long arr[k];
        for (int i = 0; i < k; i++)
        {
            cin >> arr[i];
        }
        for (int i = 0; i < k; i++)
        {
            if (arr[i] > 2)
            {
                ans = 1;
            }
            if (arr[i] == 2)
            {
                count++;
            }
        }
        if (count >= 2)
        {
            ans = 1;
        }
        if (ans == 1)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
        ans = 0;
        count = 0;
    }
    return 0;
}