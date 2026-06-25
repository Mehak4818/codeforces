#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> arr(n);

        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }

        // selection sort descending
        for (int i = 0; i < n - 1; i++)
        {
            int maxIndex = i;

            for (int j = i + 1; j < n; j++)
            {
                if (arr[j] > arr[maxIndex])
                {
                    maxIndex = j;
                }
            }

            int temp = arr[i];
            arr[i] = arr[maxIndex];
            arr[maxIndex] = temp;
        }

        bool ok = true;

        for (int i = 0; i < n - 2; i++)
        {
            if (arr[i] % arr[i + 1] != arr[i + 2])
            {
                ok = false;
                break;
            }
        }

        if (ok)
            cout << arr[0] << " " << arr[1] << endl;
        else
            cout << -1 << endl;
    }

    return 0;
}