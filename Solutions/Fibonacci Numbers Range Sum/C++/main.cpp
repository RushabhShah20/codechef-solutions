// Problem: Fibonacci Numbers Range Sum
// Link to the problem: https://www.codechef.com/problems/RSFN
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m;
    cin >> n >> m;
    const ll k = 1000000007;
    vector<ll> a(n);
    ll mx = 0;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    vector<ll> b(mx + 1, 1);
    for (ll i = 3; i <= mx; i++)
    {
        b[i] = (b[i - 1] + b[i - 2]) % k;
    }
    vector<ll> c(n + 1);
    for (ll i = 0; i < n; i++)
    {
        c[i + 1] = (c[i] + b[a[i]]) % k;
    }
    for (ll i = 0; i < m; i++)
    {
        ll l, r;
        cin >> l >> r;
        const ll ans = (c[r] - c[l - 1] + k) % k;
        cout << ans << endl;
    }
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