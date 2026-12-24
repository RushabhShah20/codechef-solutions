// Problem: Erase Blocks
// Link to the problem: https://www.codechef.com/problems/ERASEBLOCKS
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n;
    cin >> n;
    string s;
    cin >> s;
    vector<ll> a(3);
    a[0] = 1;
    ll x = 0, y = 0;
    for (ll i = 1; i < n; i++)
    {
        x += s[i] != s[i - 1];
        a[x % 3]++;
        y += a[(x + 2) % 3];
    }
    const ll ans = ((n * (n + 1)) >> 1) - y;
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