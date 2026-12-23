#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;

        long long mx = (1LL << min(n - 1, 18)) - 1;

        if(n<=18 && k>mx)
        {
            cout << -1 << endl;
            continue;
        }
        vector<int> a(n);
        iota(a.begin(), a.end(), 1);

        for (int i = 1; i <= k;i++)
        {
            int x = 2+ __builtin_ctz(i);

            int val = a[x - 1];
            for (int j = x - 1; j > 0;j--)
            {
                a[j] = a[j - 1];
            }

            a[0] = val;
        }

        for(int x : a)
        {
            cout << x << " ";
        }

        cout << endl;
    }

    return 0;
}