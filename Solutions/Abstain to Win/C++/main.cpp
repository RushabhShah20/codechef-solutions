// Problem: Abstain to Win
// Link to the problem: https://www.codechef.com/problems/ABSTWIN
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n), b(n + 1);
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        b[a[i]] += 1;
    }
    ll c = 0;
    for (ll i = 0; i <= n; i++)
    {
        c = max(c, b[i]);
    }
    ll d = 0;
    for (ll i = 0; i <= n; i++)
    {
        d += b[i] == c;
    }
    ll ans = 0;
    for (ll i = 1; i <= n; i++)
    {
        if (b[i] == c)
        {
            const ll x = b[a[i - 1]];
            if (x < b[i])
            {
                ans += d == 1;
            }
            else if (x == b[i])
            {
                ans += d == 2;
            }
        }
    }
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