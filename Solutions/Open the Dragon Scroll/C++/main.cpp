// Problem: Open the Dragon Scroll
// Link to the problem: https://www.codechef.com/problems/DRAGNXOR
#include <bits/stdc++.h>
#define ll long long int
#define ull unsigned long long int
using namespace std;

void solve()
{
    ll n, a, b;
    cin >> n >> a >> b;
    ll x = 0;
    while (a > 0)
    {
        x += a & 1;
        a >>= 1;
    }
    while (b > 0)
    {
        x += b & 1;
        b >>= 1;
    }
    const ll y = min((n << 1) - x, x);
    ll ans = 0;
    for (ll i = 0; i < y; i++)
    {
        ans += 1LL << (n - 1 - i);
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