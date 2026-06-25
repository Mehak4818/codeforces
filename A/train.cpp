#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    int a;
    int m;
    int l;
    int n;
    while (t--)
    {
        cin >> n;
        int arr[n];
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
                }

        m = arr[0];
        for (int i = 1; i < n; i++)
        {
            if (arr[i] > m)
            {
                m = arr[i];
            }
        }
        l = arr[0];

        for (int i = 1; i < n; i++)
        {
            if (arr[i] < l)
            {
                l = arr[i];
            }
        }

        a = m - l + 1;
        cout << a << endl;
    }
}