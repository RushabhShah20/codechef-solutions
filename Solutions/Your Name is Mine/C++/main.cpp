// Problem: Your Name is Mine
// Link to the problem: https://www.codechef.com/problems/NAME2
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    string s, t;
    cin >> s >> t;
    const ll n = s.size(), m = t.size();
    if (n > m)
    {
        ll i = 0;
        for (ll j = 0; j < n; j++)
        {
            if (s[j] == t[i])
            {
                i++;
                if (i == m)
                {
                    cout << "YES" << endl;
                    return;
                }
            }
        }
    }
    else
    {
        ll i = 0;
        for (ll j = 0; j < m; j++)
        {
            if (s[i] == t[j])
            {
                i++;
                if (i == n)
                {
                    cout << "YES" << endl;
                    return;
                }
            }
        }
    }
    cout << "NO" << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}