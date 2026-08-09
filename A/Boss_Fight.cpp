#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t; int count = 0; int sum=0;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }
        sort(v.begin(), v.end());
        for (int i = 0; i < n; i++)
        {
            if (v[i]==v[i+1])
            {
               count++;
            }
            if( count < n/2 + 1)
            {
                sum=sum + v[i];
            }
            
        }
    }
    return 0;
}