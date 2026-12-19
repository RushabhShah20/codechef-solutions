// Problem: Workers
// Link to the problem: https://www.codechef.com/problems/CHEFWORK
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll j = 0; j < n; j++)
    {
        cin >> b[j];
    }
    ll x = 100000, y = 100000, z = 100000;
    for (ll i = 0; i < n; i++)
    {
        if (b[i] == 1)
        {
            x = min(x, a[i]);
        }
        else if (b[i] == 2)
        {
            y = min(y, a[i]);
        }
        else if (b[i] == 3)
        {
            z = min(z, a[i]);
        }
    }
    const ll ans = min(x + y, z);
    cout << ans << endl;
}

int main()
{
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    solve();
    return 0;
}