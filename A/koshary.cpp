#include <iostream>
#include <string>
using namespace std;
int main()
{
    int t;
    int x, y;

    cin >> t;
    while (t--)
    {
        cin >> x >> y;
        if (x % 2 == 0 || y % 2 == 0)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}