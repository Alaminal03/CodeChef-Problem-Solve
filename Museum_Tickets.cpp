#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int mn = 1000;
        int total = 0;

        for (int i = 0; i < n;i++)
        {
            int a;
            cin >> a;

            mn = min(mn, a);
            total += mn;

        }

        cout << total << endl;
    }
}