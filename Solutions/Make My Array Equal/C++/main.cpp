// Problem: Make My Array Equal
// Link to the problem: https://www.codechef.com/problems/MEBA
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    vector<ll> a(n);
    ll y = LLONG_MIN;
    for (ll i = 0; i < n; i++)
    {
        cin >> a[i];
        y = max(y, a[i]);
    }
    ll x = y;
    for (ll i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            x = min(x, a[i]);
        }
    }
    const string ans = x == y ? "YES" : "NO";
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