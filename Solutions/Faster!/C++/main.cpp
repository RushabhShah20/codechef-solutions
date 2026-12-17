// Problem: Faster!
// Link to the problem: https://www.codechef.com/problems/WHIPLASH
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, k;
    cin >> n >> k;
    vector<ll> a(n), b(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (ll i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    ll y = 0;
    for (ll i = 0; i < n; i++)
    {
        const ll x = max(0LL, (b[i] - a[i] + 1) >> 1);
        if (x > a[i])
        {
            y = k + 1;
        }
        y = max(y, x);
    }
    const ll ans = y > k ? -1 : k + (y << 2);
    cout << ans << endl;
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