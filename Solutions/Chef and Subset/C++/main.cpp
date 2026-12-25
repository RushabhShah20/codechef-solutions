// Problem: Chef and Subset
// Link to the problem: https://www.codechef.com/problems/CHEFSETC
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    vector<ll> a(4);
    for (ll i = 0; i < 4; i++)
    {
        cin >> a[i];
    }
    for (ll i = 1; i < 16; i++)
    {
        ll x = 0;
        for (ll j = 0; j < 4; j++)
        {
            if (i & (1 << j))
            {
                x += a[j];
            }
        }
        if (x == 0)
        {
            cout << "Yes" << endl;
            return;
        }
    }
    cout << "No" << endl;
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