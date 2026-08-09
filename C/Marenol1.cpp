#include <bits/stdc++.h>
using namespace std;
int main()
{
    string a, b;
    int t;
    int n;

    cin >> t;
    while (t--)
    {
        cin >> n;
        cin >> a >> b;
        int evena = 0, odda = 0, evenb = 0, oddb = 0;
        for (int i = 0; i < a.size(); i++)
        {
            if (i % 2 == 0)
            {
                if (a[i] == '1')
                    evena++;
            }
            else
            {
                if (a[i] == '1')
                    odda++;
            }
        }
        for (int i = 0; i < b.size(); i++)
        {
            if (i % 2 == 0)
            {
                if (b[i] == '1')
                    evenb++;
            }
            else
            {
                if (b[i] == '1')
                    oddb++;
            }
        }
        if (odda == oddb && evena == evenb)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}