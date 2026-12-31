// Problem: Bonus Question
// Link to the problem: https://www.codechef.com/problems/BONUSQ
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, m, k;
    cin >> n >> m >> k;
    vector<string> s(n);
    vector<ll> a(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> s[i];
        for (ll j = 0; j < m; j++)
        {
            a[i] += s[i][j] - '0';
        }
    }
    ll ans = 0;
    for (ll j = 0; j < m; j++)
    {
        ll x = 0;
        for (ll i = 0; i < n; i++)
        {
            x += a[i] + (s[i][j] == '0') >= k ? 1 : 0;
        }
        ans = max(ans, x);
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
